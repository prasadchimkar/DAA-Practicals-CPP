#include <iostream>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, weight;
};

// Compare edges according to weight
bool compare(Edge a, Edge b) {
    return a.weight < b.weight;
}

// Find the parent of a vertex
int findParent(int parent[], int node) {
    if (parent[node] == node)
        return node;

    return parent[node] = findParent(parent, parent[node]);
}

// Kruskal's Algorithm
int main() {
    int vertices, edges;

    cout << "Enter number of vertices: ";
    cin >> vertices;

    cout << "Enter number of edges: ";
    cin >> edges;

    Edge e[100];

    cout << "Enter edges (u v weight):\n";

    for (int i = 0; i < edges; i++) {
        cin >> e[i].u >> e[i].v >> e[i].weight;
    }

    // Sort edges by weight
    sort(e, e + edges, compare);

    int parent[100];

    // Initially, each vertex is its own parent
    for (int i = 0; i < vertices; i++) {
        parent[i] = i;
    }

    int totalCost = 0;
    int count = 0;

    cout << "\nEdges in Minimum Spanning Tree:\n";

    for (int i = 0; i < edges; i++) {
        int u = e[i].u;
        int v = e[i].v;

        int p1 = findParent(parent, u);
        int p2 = findParent(parent, v);

        // Add edge if it does not form a cycle
        if (p1 != p2) {
            cout << u << " - " << v
                 << " : " << e[i].weight << endl;

            parent[p1] = p2;

            totalCost += e[i].weight;
            count++;
        }

        if (count == vertices - 1)
            break;
    }

    if (count != vertices - 1) {
        cout << "MST is not possible. Graph is disconnected.\n";
    } else {
        cout << "\nMinimum Cost = " << totalCost << endl;
    }

    return 0;
}

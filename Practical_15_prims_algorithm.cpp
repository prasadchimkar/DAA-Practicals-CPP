#include <iostream>
using namespace std;

#define INF 9999

int main() {
    int n;

    cout << "Enter number of vertices: ";
    cin >> n;

    int graph[10][10];

    cout << "Enter adjacency matrix:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> graph[i][j];
        }
    }

    int visited[10] = {0};

    visited[0] = 1;

    int edges = 0;
    int totalCost = 0;

    cout << "\nEdges in Minimum Spanning Tree:\n";

    while (edges < n - 1) {
        int min = INF;
        int x = -1, y = -1;

        for (int i = 0; i < n; i++) {
            if (visited[i] == 1) {
                for (int j = 0; j < n; j++) {
                    if (visited[j] == 0 &&
                        graph[i][j] != 0 &&
                        graph[i][j] < min) {

                        min = graph[i][j];
                        x = i;
                        y = j;
                    }
                }
            }
        }

        if (x == -1) {
            cout << "Graph is not connected!";
            return 0;
        }

        cout << x << " - " << y
             << " : " << graph[x][y] << endl;

        totalCost += graph[x][y];

        visited[y] = 1;
        edges++;
    }

    cout << "\nTotal Minimum Cost = "
         << totalCost << endl;

    return 0;
}

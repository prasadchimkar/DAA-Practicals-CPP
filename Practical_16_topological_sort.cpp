#include <iostream>
#include <vector>
#include <stack>
using namespace std;

void DFS(int node, vector<int> adj[],
         vector<bool>& visited, stack<int>& st)
{
    visited[node] = true;

    for (int neighbour : adj[node])
    {
        if (!visited[neighbour])
        {
            DFS(neighbour, adj, visited, st);
        }
    }

    st.push(node);
}

int main()
{
    int vertices, edges;

    cout << "Enter number of vertices: ";
    cin >> vertices;

    cout << "Enter number of edges: ";
    cin >> edges;

    vector<int> adj[vertices];

    cout << "Enter edges (u v):" << endl;

    for (int i = 0; i < edges; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
    }

    vector<bool> visited(vertices, false);
    stack<int> st;

    for (int i = 0; i < vertices; i++)
    {
        if (!visited[i])
        {
            DFS(i, adj, visited, st);
        }
    }

    cout << "Topological Sorting: ";

    while (!st.empty())
    {
        cout << st.top() << " ";
        st.pop();
    }

    return 0;
}

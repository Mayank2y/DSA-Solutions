#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int node;
    cout << "Enter the number of nodes " << endl;
    cin >> node;

    vector<vector<int>> adj(node, vector<int>(node, 0));

    int edge;
    cout << "Enter the number of edges" << endl;
    cin >> edge;

    for (int i = 0; i < edge; i++)
    {
        int u, v;
        cin >> u >> v;

        // mark 1
        adj[u][v] = 1;      // if weighted  ->  adj[u][v] = weight;
        adj[v][u] = 1;      // if undirected graph is there

    }

    // S.C. = O(V^2)

    // Printing the adjacency matrix
    for (int i = 0; i < node; i++)
    {
        for (int j = 0; j < node; j++)
        {
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
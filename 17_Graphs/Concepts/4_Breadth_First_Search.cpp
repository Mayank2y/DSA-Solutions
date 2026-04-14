#include <iostream>
#include <unordered_map>
#include <list>
#include <queue>
using namespace std;
template <typename T>
class Graph
{
public:
    unordered_map<T, list<T>> adjList;      // we can use it inside any function in this code as it is globally declared
    // direction = 0 -> undirected
    // direction = 1 -> directed
    
    void addEdge(T u, T v, bool direction)
    {
        // Create an edge from u to v
        adjList[u].push_back(v);
        // if undirected
        if (direction == 0)
            adjList[v].push_back(u); // edge created from v to u
    }

    void printAdjList()
    {
        for (auto node : adjList)
        {
            cout << node.first << "-> ";
            for (auto neighbours : node.second)
            {
                cout << neighbours << ", ";
            }
            cout << endl;
        }
    }

    void bfs(int src, unordered_map<int, bool> &visited)
    {
        // initial node
        queue<int> q;
        q.push(src);
        visited[src] = true;

        // rest nodes
        while (!q.empty())
        {
            // Front node
            int frontNode = q.front();
            q.pop();
            cout << frontNode; // we can also push it into a 'ans' vector if required

            // Insert neighbours
            for (auto neighbours : adjList[frontNode]) // traverse list of that location
            {
                // If not visited then insert
                if (!visited[neighbours])
                {
                    q.push(neighbours);
                    visited[neighbours] = true;
                }
            }
        }
    }
};


int main()
{
    Graph<int> g;
    int n = 8; // n= no. of nodes in graph
    g.addEdge(0, 1, 0);
    g.addEdge(1, 2, 0);
    g.addEdge(1, 3, 0);
    g.addEdge(3, 5, 0);
    g.addEdge(3, 7, 0);
    g.addEdge(7, 6, 0);
    g.addEdge(7, 4, 0);
    unordered_map<int, bool> visited;
    for (int i = 0; i < n; i++) // for disconnected graph
    {
        if (!visited[i])
            g.bfs(i, visited);
    }
    return 0;
}
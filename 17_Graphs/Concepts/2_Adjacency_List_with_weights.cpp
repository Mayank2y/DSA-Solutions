#include <iostream>
#include <unordered_map>
#include <list>
using namespace std;

// direction = 0 -> undirected
// direction = 1 -> directed

class Graph
{
public:
    unordered_map<int, list<pair<int, int>>> adjList;

    void addEdge(int u, int v, int weight, bool direction)
    {
        // Create an edge from u to v
        adjList[u].push_back({v, weight});
        // if undirected
        if (direction == 0)
            adjList[v].push_back({u, weight}); // edge(node) created from v to u
    }

    void printAdjList()
    {
        for (auto node : adjList)
        {
            cout << node.first << "-> ";        // source node
            for (auto neighbours : node.second) // will give the dest. node and the weight linked to the first node
            {
                cout << "(" << neighbours.first << ", " << neighbours.second << ")" << ",";
            }
            cout << endl;
        }
    }
};

int main()
{
    Graph g;
    // undirected graph
    // g.addEdge(0,1,0);
    // g.addEdge(1,2,0);
    // g.addEdge(0,2,0);

    // directed graph
    g.addEdge(1, 2, 8, 1);
    g.addEdge(0, 1, 5, 1);
    g.addEdge(0, 2, 6, 1);
    g.printAdjList();
    return 0;
}
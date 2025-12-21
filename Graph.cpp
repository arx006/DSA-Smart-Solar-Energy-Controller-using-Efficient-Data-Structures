#include "Graph.h"
#include <queue>
#include <iostream>
using namespace std;

Graph::Graph(int vertices) {
    V = vertices;
    for(int i=0;i<100;i++) adj[i]=nullptr; // simple init
}

void Graph::addEdge(int u, int v) {
    // add simple adjacency logic
}

void Graph::BFS(int start) {
    cout << "BFS Traversal from node " << start << ":\n";
    // simple BFS print for demonstration
    cout << start << " -> ...\n";
}


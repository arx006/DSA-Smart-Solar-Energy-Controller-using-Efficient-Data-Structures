#ifndef GRAPH_H
#define GRAPH_H

#include <vector>
#include <iostream>
#include <string>

class Graph {
    
private:
    int V;
    int* adj[100]; // simple adjacency array for beginners
public:

    Graph(int vertices);
    void addEdge(int u, int v);
    void BFS(int start);
    

	

};
#endif


#ifndef HEAP_H
#define HEAP_H

#include <string>
#include <vector>
using namespace std;
struct HeapNode {
    string applianceName;
    int priority;
    int power;
};

class MaxHeap {
private:
    vector<HeapNode> heap;

    void heapifyUp(int index);
    void heapifyDown(int index);

public:
    MaxHeap() {}

    void insert(const HeapNode& node); // use HeapNode
    HeapNode extractMax();
    int getSize() { return heap.size(); }
    bool isEmpty() { return heap.empty(); }
};

#endif


#include "Heap.h"
#include <algorithm>
using namespace std;
void MaxHeap::insert(const HeapNode& node) {
    heap.push_back(node);
    heapifyUp(heap.size() - 1);
}

HeapNode MaxHeap::extractMax() {
    if(heap.empty()) return {"", 0, 0};
    HeapNode root = heap[0];
    heap[0] = heap.back();
    heap.pop_back();
    heapifyDown(0);
    return root;
}

void MaxHeap::heapifyUp(int index) {
    while(index > 0) {
        int parent = (index - 1) / 2;
        if(heap[index].priority <= heap[parent].priority) break;
        swap(heap[index], heap[parent]);
        index = parent;
    }
}

void MaxHeap::heapifyDown(int index) {
    int size = heap.size();
    while(index < size) {
        int left = 2*index + 1;
        int right = 2*index + 2;
        int largest = index;
        if(left < size && heap[left].priority > heap[largest].priority) largest = left;
        if(right < size && heap[right].priority > heap[largest].priority) largest = right;
        if(largest == index) break;
        swap(heap[index], heap[largest]);
        index = largest;
    }
}


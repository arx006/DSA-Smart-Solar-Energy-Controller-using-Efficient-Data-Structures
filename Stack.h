#ifndef STACK_H
#define STACK_H

#include <iostream>
using namespace std;

template<typename T>
class Stack {
private:
    T arr[100];
    int topIndex;
public:
    Stack() { topIndex = -1; }
    void push(T data) { arr[++topIndex] = data; }
    T pop() { return arr[topIndex--]; }
    bool isEmpty() { return topIndex == -1; }
    int getSize() { return topIndex + 1; }
};

#endif


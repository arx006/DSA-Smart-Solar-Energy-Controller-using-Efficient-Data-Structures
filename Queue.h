#ifndef QUEUE_H
#define QUEUE_H

#include "DataStructures.h"


class Queue {
    SensorData arr[20];
    int front, rear;

public:
    Queue();
    bool isEmpty();
    bool isFull();
    void enqueue(SensorData);
    SensorData dequeue();
};

#endif


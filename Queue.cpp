#include "Queue.h"

Queue::Queue() {
    front = rear = -1;
}

bool Queue::isEmpty() {
    return front == -1;
}

bool Queue::isFull() {
    return rear == 19;
}

void Queue::enqueue(SensorData d) {
    if (isFull()) return;
    if (front == -1) front = 0;
    arr[++rear] = d;
}

SensorData Queue::dequeue() {
    SensorData dummy = {0,0,0};
    if (isEmpty()) return dummy;

    SensorData d = arr[front++];
    if (front > rear) front = rear = -1;
    return d;
}


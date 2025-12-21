#include "Stack.h"

Stack::Stack() {
    top = -1;
}

bool Stack::isEmpty() {
    return top == -1;
}

void Stack::push(SensorData d) {
    if (top < 19)
        s[++top] = d;
}

SensorData Stack::pop() {
    SensorData dummy = {0,0,0};
    if (isEmpty()) return dummy;
    return s[top--];
}


#ifndef ENERGY_CONTROLLER_H
#define ENERGY_CONTROLLER_H

#include "Queue.h"
#include "Stack.h"
#include "LoadManager.h"
#include "Heap.h"
#include "DataStructures.h"

class EnergyController {
public:
    void runDecision(Queue& q, Stack<SensorData>& rollback, LoadManager& loads, MaxHeap& heap);
    void optimizeLoads(Node* head, int availablePower);
};

#endif


#include "EnergyController.h"
#include <iostream>
using namespace std;

void EnergyController::runDecision(Queue& q, Stack<SensorData>& rollback, LoadManager& loads, MaxHeap& heap) {
    while(!q.isEmpty()) {
        SensorData d = q.dequeue();

        cout << "\nRunning Energy Decision:\n";
        cout << "Solar: " << d.solar << "W, Load: " << d.load << "W, Battery: " << d.battery << "%\n";

        // Simple decision logic
        if(d.solar >= d.load) {
            cout << "-> Using Solar for Load\n";
            cout << "-> Charging Battery with " << (d.solar - d.load) << "W\n";
        } else if(d.battery >= (d.load - d.solar)) {
            cout << "-> Using Solar + Battery\n";
        } else {
            cout << "-> Drawing remaining power from Grid\n";
        }

        // Store in heap (example: appliances with priority)
        Node* temp = loads.getHead();
        while(temp) {
            HeapNode node;
            node.applianceName = temp->data.name;
            node.priority = temp->data.priority;
            node.power = temp->data.power;
            heap.insert(node);
            temp = temp->next;
        }

        rollback.push(d);
    }
}

void EnergyController::optimizeLoads(Node* head, int availablePower) {
    // Simple DP/Knapsack placeholder
    cout << "Optimizing loads for available power: " << availablePower << "W\n";
    Node* temp = head;
    while(temp) {
        if(temp->data.power <= availablePower) {
            cout << "-> Powering load: " << temp->data.name << "\n";
            availablePower -= temp->data.power;
        }
        temp = temp->next;
    }
}


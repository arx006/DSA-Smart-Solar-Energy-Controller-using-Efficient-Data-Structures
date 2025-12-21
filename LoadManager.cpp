#include "LoadManager.h"
#include <iostream>

LoadManager::LoadManager() {
    head = NULL;
}

void LoadManager::addLoad(std::string n, int p, int pr, bool c) {
    Node* temp = new Node;
    temp->data = {n, p, pr, c};
    temp->next = head;
    head = temp;
}

void LoadManager::displayLoads() {
    Node* t = head;
    std::cout << "\n--- CONNECTED LOADS ---\n";
    while (t) {
        std::cout << t->data.name
                  << " | " << t->data.power << "W"
                  << " | Priority " << t->data.priority
                  << " | " << (t->data.critical ? "CRITICAL" : "NON-CRITICAL")
                  << "\n";
        t = t->next;
    }
}

Node* LoadManager::getHead() {
    return head;
}


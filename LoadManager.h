#ifndef LOAD_MANAGER_H
#define LOAD_MANAGER_H

#include <string>

#include "DataStructures.h"


struct Node {
    Load data;
    Node* next;
};

class LoadManager {
    Node* head;

public:
    LoadManager();
    void addLoad(std::string, int, int, bool);
    void displayLoads();
    Node* getHead();
};

#endif


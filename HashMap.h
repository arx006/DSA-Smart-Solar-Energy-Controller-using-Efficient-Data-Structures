#ifndef HASHMAP_H
#define HASHMAP_H

#include <string>
#include "LoadManager.h"
#define SIZE 20

struct HashEntry {
    std::string key;
    Load value;
};

class HashMap {
    HashEntry table[SIZE];
public:
    HashMap();
    int hash(std::string);
    void insert(std::string, Load);
    Load* search(std::string);
};

#endif


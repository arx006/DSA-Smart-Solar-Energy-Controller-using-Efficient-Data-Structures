#include "HashMap.h"
#include <iostream>
HashMap::HashMap() {
    for(int i=0;i<SIZE;i++) table[i].key="";
}

int HashMap::hash(std::string key) {
    int sum=0;
    for(char c:key) sum += c;
    return sum % SIZE;
}

void HashMap::insert(std::string key, Load value) {
    int idx = hash(key);
    while(table[idx].key!="") idx=(idx+1)%SIZE;
    table[idx].key=key;
    table[idx].value=value;
}

Load* HashMap::search(std::string key) {
    int idx = hash(key);
    int start=idx;
    while(table[idx].key!="" && table[idx].key!=key) idx=(idx+1)%SIZE;
    if(table[idx].key==key) return &table[idx].value;
    return nullptr;
}


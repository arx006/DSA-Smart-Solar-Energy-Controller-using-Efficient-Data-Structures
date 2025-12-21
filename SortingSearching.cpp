#include "SortingSearching.h"
#include <iostream>
using namespace std;
void bubbleSortLoads(Node* head) {
    bool swapped;
    Node* ptr1;
    Node* lptr = nullptr;
    if (!head) return;

    do {
        swapped = false;
        ptr1 = head;
        while (ptr1->next != lptr) {
            if (ptr1->data.priority < ptr1->next->data.priority) {
                swap(ptr1->data, ptr1->next->data);
                swapped = true;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    } while (swapped);
    cout << "Loads sorted by priority.\n";
}

Node* searchLoadByName(Node* head, string name) {
    Node* temp = head;
    while (temp) {
        if (temp->data.name == name) return temp;
        temp = temp->next;
    }
    return nullptr;
}


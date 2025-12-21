#include <iostream>
#include <string>
#include <ctime>
#include "DataStructures.h"
#include "Queue.h"
#include "Stack.h"
#include "LoadManager.h"
#include "Heap.h"
#include "EnergyController.h"
#include "AVLTree.h"
#include "Graph.h"
#include "SortingSearching.h"
#include "HashMap.h"
#include <limits>

using namespace std;

int main() {
    // Core data structures
    Queue sensorQ;
    Stack<SensorData> rollback;
    Stack<SystemState> systemStates;
    LoadManager loads;
    MaxHeap applianceHeap;
    EnergyController controller;
    AVLTree logsTree;
    Graph powerFlow(4); // 0=Solar,1=Battery,2=Load,3=Grid
    HashMap hashMap;

    // Initialize graph (solar->battery->load->grid)
    powerFlow.addEdge(0,1);
    powerFlow.addEdge(1,2);
    powerFlow.addEdge(2,3);

    int choice;
    do {
        cout << "\n\n===== SMART SOLAR ENERGY CONTROLLER =====\n";
        cout << "1. Enter Sensor Data\n";
        cout << "2. Add Load\n";
        cout << "3. Run Energy Decision\n";
        cout << "4. Rollback Last Sensor\n";
        cout << "5. View AVL Logs\n";
        cout << "6. Show Appliance Heap\n";
        cout << "7. View Recent System States\n";
        cout << "8. Sort Loads by Priority\n";
        cout << "9. Search Load by Name (Linked List)\n";
        cout << "10. Optimize Loads (DP Knapsack)\n";
        cout << "11. Search Load by Name (HashMap)\n";
        cout << "0. Exit\n";
        cout << "Select Option: ";
        cin >> choice;

        switch(choice) {

            case 1: {
                SensorData d;
                cout << "Enter Solar Power (W): "; cin >> d.solar;
                cout << "Enter Load Demand (W): "; cin >> d.load;
                cout << "Enter Battery Level (%): "; cin >> d.battery;
                sensorQ.enqueue(d);
                rollback.push(d);
                logsTree.insert(time(0), "Sensor Data Added");
                cout << "Sensor data recorded.\n";
                break;
            }

            case 2: {
                string name; int power, priority; char crit;
                cout << "Load Name: "; cin >> name;
                cout << "Power (W): "; cin >> power;
                cout << "Priority (1-10): "; cin >> priority;
                cout << "Critical? (Y/N): "; cin >> crit;
                bool critical = (crit=='Y'||crit=='y');
                loads.addLoad(name, power, priority, critical);
                hashMap.insert(name, {name, power, priority, critical});
                cout << "Load added successfully.\n";
                break;
            }

            case 3: {
                cout << "\nDisplaying all system logs:\n";
logsTree.showLogs();
cout << "\nPress ENTER to return to main menu...";
cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // clear buffer
cin.get(); // wait for ENTER
}

            case 4: {
                if(rollback.isEmpty()) {
                    cout << "No sensor data to rollback.\n";
                } else {
                    SensorData last = rollback.pop();
                    cout << "Rolled back: Solar " << last.solar 
                         << "W, Load " << last.load 
                         << "W, Battery " << last.battery << "%\n";
                    logsTree.insert(time(0), "Rolled back last sensor entry");
                }
                cin.ignore(); cin.get();
                break;
            }

            case 5: {
                logsTree.showLogs();
                cin.ignore(); cin.get();
                break;
            }

            case 6: {
    	if(applianceHeap.isEmpty()) {
        cout << "Appliance heap is empty. Run energy decision first.\n";
        cin.ignore(); cin.get();
        break;
    }

    MaxHeap tempHeap = applianceHeap; // safe copy
    cout << "--- Appliance Heap ---\n";
    cout << "Priority | Appliance | Power(W)\n";
    cout << "-------------------------------\n";
    while(tempHeap.getSize() > 0) {
        HeapNode node = tempHeap.extractMax();
        cout << node.priority << "        | " << node.applianceName 
             << "       | " << node.power << "\n";
    }
    cin.ignore(); cin.get();
    break;
}


            case 7: {
                Stack<SystemState> tempStack = systemStates; // copy for display
                cout << "--- Recent System States ---\n";
                cout << "Solar(W) | Load(W) | Battery(%) | Grid Status\n";
                cout << "--------------------------------------------\n";
                while(!tempStack.isEmpty()) {
                    SystemState state = tempStack.pop();
                    cout << state.solarPower << "        | "
                         << state.loadDemand << "      | "
                         << state.batteryCharge << "        | "
                         << (state.gridOn ? "ON" : "OFF") << "\n";
                }
                cin.ignore(); cin.get();
                break;
            }

            case 8: bubbleSortLoads(loads.getHead()); break;

            case 9: {
                string lname; cout << "Enter Load Name: "; cin >> lname;
                Node* f = searchLoadByName(loads.getHead(), lname);
                if(f)
                    cout << "Found: " << f->data.name 
                         << " | " << f->data.power << "W | Priority " 
                         << f->data.priority << "\n";
                else
                    cout << "Load not found.\n";
                break;
            }

            case 10: {
                int availablePower; 
                cout << "Enter Available Power (W): "; cin >> availablePower;
                controller.optimizeLoads(loads.getHead(), availablePower);
                logsTree.insert(time(0), "DP Optimization Executed");
                break;
            }

            case 11: {
                string lname; cout << "Enter Load Name: "; cin >> lname;
                Load* l = hashMap.search(lname);
                if(l)
                    cout << "Found: " << l->name << " | " << l->power 
                         << "W | Priority " << l->priority << "\n";
                else
                    cout << "Load not found.\n";
                break;
            }

            case 0: cout << "Exiting... Thank you!\n"; break;

            default: cout << "Invalid option.\n"; cin.ignore(); cin.get();
        }
    } while(choice != 0);

    return 0;
}


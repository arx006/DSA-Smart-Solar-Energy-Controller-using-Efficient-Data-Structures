#ifndef DATA_STRUCTURES_H
#define DATA_STRUCTURES_H

#include <string>
using namespace std;
struct SensorData {
    int solar;
    int load;
    int battery;
};

struct SystemState {
    int solarPower;
    int loadDemand;
    int batteryCharge;
    bool gridOn;
};

struct Load {
    string name;
    int power;
    int priority;
    bool critical;
};

#endif


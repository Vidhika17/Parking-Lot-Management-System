#ifndef PARKING_LOT_H
#define PARKING_LOT_H


#include <iostream>
#include <string>
#include <vector>
#include "Level.h"

using namespace std;

extern int SPOTS_PER_LEVEL;
extern int SPOTS_PER_ROW;

class ParkingLot {
    public:
        ParkingLot(int numLevels = 5, int largeSpots = 6, int compactSpots = 18, int motorcycleSpots = 6);
        bool parkVehicle(char vehicleType);
        bool removeVehicle(char vehicleType);
        void toString();

    private:
        int numLevels, largeSpots, motorcycleSpots, compactSpots;
        vector<Level> levels;
};

#endif
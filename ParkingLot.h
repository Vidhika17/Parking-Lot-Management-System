#ifndef PARKING_LOT_H
#define PARKING_LOT_H
#pragma once

#include <iostream>
#include <string>

using namespace std;

extern int SPOTS_PER_LEVEL;
extern int SPOTS_PER_ROW;

class ParkingLot {
    public:
        ParkingLot(int numLevels = 5, int largeSpots = 6, int motorcycleSpots = 6, int compactSpots = 18);
        void parkBus();
        void parkCar();
        void parkMotorcycle();
        void toString();

    private:
        int numLevels, largeSpots, motorcycleSpots, compactSpots;


};
#endif
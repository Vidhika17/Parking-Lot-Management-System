#ifndef LEVEL_H
#define LEVEL_H

#include <iostream>
#include <string>
#include <vector>
#include "ParkingSpot.h"
 

using namespace std;

class Level {
    public:
        Level(int levelNum, int largeSpots, int compactSpots, int motorcycleSpots, int spotsPerRow);
        void levelToString();
        bool findAvailableSpots(char vehicleType);
        bool removeVehicleFromSpot(char vehicleType);
        string generateSpotId(ParkingSpot spot);

    private:
        int levelNumber, largeSpots, compactSpots, motorcycleSpots, spotsPerRow, numRows;
        vector<ParkingSpot> spots;
        int spotIndex;

};


#endif
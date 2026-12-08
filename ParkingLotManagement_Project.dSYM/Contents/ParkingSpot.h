#ifndef PARKING_SPOT_H
#define PARKING_SPOT_H

#include <iostream>
#include <string>

using namespace std;

class ParkingSpot{
    public:
        ParkingSpot(char vehicleType);
        ParkingSpot(string spotId);
        bool isAvailable();
        bool canFitVehicle(char vehicleType);
        void occupySpot(char type);
        char getVehicleType();
        char getSpotType();
        void freeSpot();
        char toString();


    private:
        char vehicleType;
        bool isOccupied;
        char spotType;
        string spotId;
};

#endif
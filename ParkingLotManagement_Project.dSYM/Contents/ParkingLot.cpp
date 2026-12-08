#include "ParkingLot.h"

ParkingLot::ParkingLot(int numLevels, int largeSpots,  int compactSpots, int motorcycleSpots) {
    this->numLevels = numLevels;
    this->largeSpots = largeSpots;
    this->motorcycleSpots = motorcycleSpots;
    this->compactSpots = compactSpots;
    for(int i = 0; i < numLevels; i++){
        Level level(i, largeSpots, compactSpots, motorcycleSpots, SPOTS_PER_ROW);
        levels.push_back(level);
    }
}

bool ParkingLot::parkVehicle(char vehicleType){
    for(int i = 0; i < numLevels; i++){
        if(levels[i].findAvailableSpots(vehicleType)){
            return true;
        }
    }
    return false;
}

bool ParkingLot::removeVehicle(char vehicleType){
    for(int i = 0; i < numLevels; i++){
        if(levels[i].removeVehicleFromSpot(vehicleType)){
            return true;
        }
    }
    return false;
}

void ParkingLot::toString(){
    for(int i = 0; i < numLevels; i++){
        levels[i].levelToString();
    }
}


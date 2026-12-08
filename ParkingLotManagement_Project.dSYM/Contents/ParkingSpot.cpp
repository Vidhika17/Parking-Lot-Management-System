#include "ParkingSpot.h"

ParkingSpot::ParkingSpot(char spotType){
    this->vehicleType = ' ';
    this->spotType = spotType;
    this->isOccupied = false;
}
ParkingSpot::ParkingSpot(string spotId){
    this->vehicleType = ' ';
    this->spotId = spotId;
    this->isOccupied = false;
}
bool ParkingSpot::isAvailable(){
    return (!isOccupied);
}

bool ParkingSpot::canFitVehicle(char vehicleType){
    if(isOccupied){
        return false;
    }
    if(vehicleType == 'M'){
        return true;
    }
    if(vehicleType == 'C' && spotType != 'm'){
        return true;
    }
    if(vehicleType == 'B' && spotType == 'l'){
        return true;
    }
    return false;
}

void ParkingSpot::occupySpot(char type){
    isOccupied = true;
    vehicleType = type;
}

void ParkingSpot::freeSpot(){
    isOccupied = false;
    vehicleType = ' ';
}

char ParkingSpot::getVehicleType(){
    return vehicleType;
}

char ParkingSpot::getSpotType(){
    return spotType;
}


char ParkingSpot::toString(){
    if(isOccupied){
        return vehicleType;
    } else {
        return spotType;
    }
}
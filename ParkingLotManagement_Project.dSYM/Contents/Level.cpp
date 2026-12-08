#include "Level.h"

Level::Level(int levelNum, int largeSpots, int compactSpots, int motorcycleSpots, int spotsPerRow){
    this->levelNumber = levelNum;
    this->largeSpots = largeSpots;
    this->compactSpots = compactSpots;
    this->motorcycleSpots = motorcycleSpots;
    this->spotsPerRow = spotsPerRow;
    this->numRows = (largeSpots + compactSpots + motorcycleSpots) / spotsPerRow;
    this->spotIndex = 0;

    for(int i = 0; i < largeSpots; i++){
        ParkingSpot spotl('c');
        spots.push_back(spotl);
    }
    for(int i = 0; i < compactSpots; i++){
        ParkingSpot spotc('c');
        spots.push_back(spotc); 
    }
    for(int i = 0; i < motorcycleSpots; i++){
        ParkingSpot spotm('m');
        spots.push_back(spotm);
    }
}

bool Level::findAvailableSpots(char vehicleType){
    vector<int> idx;
    int index = 0;
    if(vehicleType == 'B'){
        for(int i = 0; i < numRows; i++){
            for(int k = 0; k < spotsPerRow; k++){
                if(spots[index].getSpotType() == 'l'){
                    if(spots[index].isAvailable()){
                        idx.push_back(index);
                        if(idx.size() >= 5){
                            for(int j = 0; j < 5; j++){
                                spots[idx[j]].occupySpot('B');
                            }
                            spotIndex = idx[0];
                            return true;
                        }
                    } else {
                        idx.clear();
                    }
                } else {
                    idx.clear();
                }
                index++;
            }
            
            idx.clear();
        }
        return false;
    }
    for(int i = 0; i < spots.size(); i++){
        if(spots[i].isAvailable() && spots[i].canFitVehicle(vehicleType)){
            spots[i].occupySpot(vehicleType);
            spotIndex = i;
            return true;
        }
    }
    return false;
}

bool Level::removeVehicleFromSpot(char vehicleType){
    if(vehicleType == 'B'){
        for(int i = 0; i < spots.size(); i++){
            if(spots[i].getVehicleType() == vehicleType){
                for(int k = 0; k < 5; k++){
                    spots[k+i].freeSpot();
                }
                return true;
            }
        }
        return false;
    }
    for(int i = 0; i < spots.size(); i++){
        if(spots[i].getVehicleType() == vehicleType){
            spots[i].freeSpot();
            return true;
        }
    }
    return false;
}

string Level::generateSpotId(ParkingSpot spot){
    string spotId = "";
    spotId = string() + spot.getVehicleType() + " " + to_string(levelNumber) + to_string(spotIndex);
    return spotId;
}

void Level::levelToString(){
    cout << "Level" << levelNumber << ": ";
    for(int i = 0; i < spots.size(); i++){
        cout << spots[i].toString();

        if(((i+1)%spotsPerRow == 0) && (i+1) < spots.size()){
            cout << " ";
        }
    }
    cout << endl;
}
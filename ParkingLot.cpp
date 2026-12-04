#include "ParkingLot.h"
#include <vector>

ParkingLot::ParkingLot(int numLevels, int largeSpots, int motorcycleSpots, int compactSpots) {
    this->numLevels = numLevels;
    this->largeSpots = largeSpots;
    this->motorcycleSpots = motorcycleSpots;
    this->compactSpots = compactSpots;

    vector<vector<char>> lotArrangement
}

void ParkingLot::toString() {
    for(int i = 0; i < numLevels; i++) {
        cout << "Level " << i << ": ";
        for(int row = 0; row < SPOTS_PER_LEVEL / SPOTS_PER_ROW; row++) {
            for(int spot = 0; spot < SPOTS_PER_ROW; spot++) {
        
            }
            cout << endl;
        }
    }
}

void ParkingLot::parkBus(){

}
void ParkingLot::parkCar(){

}
void ParkingLot::parkMotorcycle(){

}


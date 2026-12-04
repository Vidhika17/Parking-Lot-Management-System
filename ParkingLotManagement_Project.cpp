#include <iostream>
#include <cmath>
#include "ParkingLot.h"

using namespace std;

int NUM_OF_LEVELS = 5;
int SPOTS_PER_LEVEL = 30;
int SPOTS_PER_ROW = 10;
double percentLarge = 0.2;
double percentMotorcycle = 0.2;

int main() {
  int yn;
    cout << endl;
    cout << "Do you want to enter the specifications of the parking lot?" << endl;
    cout << "Enter '1' to continue entering specifications or '0' to use the defaults: ";
    cin >> yn;
    cout << endl;
    if(yn == 1){
      cout << "Enter the number of levels for the parking lot: ";
      cin >> NUM_OF_LEVELS;
      cout << endl;
      cout << "Enter the number of parking spots in each level: ";
      cin >> SPOTS_PER_LEVEL;
      cout << endl;
      cout << "Enter the number of spots per row: ";
      cin >> SPOTS_PER_ROW;
      cout << endl;

      if(NUM_OF_LEVELS <= 0 || SPOTS_PER_LEVEL <= 0 || SPOTS_PER_ROW <= 0 || SPOTS_PER_LEVEL%SPOTS_PER_ROW != 0){
        cout << "Invalid Input. \nCannot build such a parking lot." << endl;
        cout << endl;
        cout << "Ending the program..." << endl;
        return 0;
      }

      cout << "Enter the percent of large parking spots in each level (whole numbers for percentage): ) ";
      cin >> percentLarge;
      cout << endl;
      cout << "Enter the percent of motorcycle parking spots in each level (whole numbers for percentage): ";
      cin >> percentMotorcycle;
      cout << endl;


      if(percentLarge < 0 || percentMotorcycle < 0 || percentLarge > 100 || percentMotorcycle > 100 || percentLarge + percentMotorcycle > 100){
        cout << "Invalid Input. \nCannot build such a parking lot." << endl;
        cout << endl;
        cout << "Ending the program..." << endl;
        return 0;
      }

      percentLarge /= 100;
      percentMotorcycle /= 100;

      int numLarge = round(percentLarge * SPOTS_PER_LEVEL);
      int numMotorcycle = round(percentMotorcycle * SPOTS_PER_LEVEL);
      int compactSpots = SPOTS_PER_LEVEL - numLarge - numMotorcycle;

      if(numLarge + numMotorcycle + compactSpots != SPOTS_PER_LEVEL) {
        cout << "Invalid Input. \nCannot build such a parking lot." << endl;
        cout << endl;
        cout << "Ending the program..." << endl;
        return 0;
      }

      cout << "The parking lot has been built successfully!" << endl;

      ParkingLot lot1(NUM_OF_LEVELS, numLarge, numMotorcycle, compactSpots);
      lot1.toString();
    }
}

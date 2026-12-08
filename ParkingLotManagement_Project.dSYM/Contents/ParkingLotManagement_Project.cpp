#include <iostream>
#include <cmath>
#include "ParkingLot.h"

using namespace std;

int NUM_OF_LEVELS = 5;
int SPOTS_PER_LEVEL = 30;
int SPOTS_PER_ROW = 10;
double percentLarge = 20;
double percentMotorcycle = 20;
int numLarge, numCompact, numMotorcycle;

void invalid(){
  cout << "Invalid Input. \nCannot build such a parking lot." << endl;
    cout << endl;
    cout << "Ending the program..." << endl;
    return;
}

int main() {
  int yn;
  cout << endl;
  cout << "Do you want to enter the specifications of the parking lot?" << endl;
  cout << "Enter '1' to continue entering specifications or '0' to use the defaults: ";
  cout << endl;
  cout << endl;

  if(!(cin >> yn)){
    invalid();
    return 0;
  }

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
      invalid();
      return 0;
    }

    cout << "Enter the percent of large parking spots in each level (whole numbers for percentage):  ";
    cin >> percentLarge;
    cout << endl;
    cout << "Enter the percent of motorcycle parking spots in each level (whole numbers for percentage): ";
    cin >> percentMotorcycle;
    cout << endl;


    if(percentLarge < 0 || percentMotorcycle < 0 || percentLarge > 100 || percentMotorcycle > 100 || percentLarge + percentMotorcycle > 100){
      invalid();
      return 0;
    }
  }

  percentLarge /= 100;
  percentMotorcycle /= 100;
  numLarge = round(percentLarge * SPOTS_PER_LEVEL);
  numMotorcycle = round(percentMotorcycle * SPOTS_PER_LEVEL);
  numCompact = SPOTS_PER_LEVEL - numLarge - numMotorcycle;

  if(numCompact < 0) {
    invalid();
    return 0;
  }
  
  cout << endl;
  cout << "The parking lot has been built successfully!" << endl;
  cout << endl;

  ParkingLot lot(NUM_OF_LEVELS, numLarge, numCompact, numMotorcycle);
  cout << "The Empty Lot" << endl;
  lot.toString();

  int type;
  int parkRemove = 0;

  while(true){

    cout << endl;
    cout << "Do you want to park or remove?" << endl;
    cout << "Enter 1 to park and 2 to remove, or enter 0 to end this: ";
    
    if(!(cin >> parkRemove)){
      invalid();
      return 0;
    }

    cout << endl;

    if(parkRemove == 0){
      cout << "Thank you for visiting!" << endl;
      break;
    } else if(parkRemove == 1){
      cout << "Do you want to park a Bus, Car or a Motorcycle?" << endl;
      cout << "Enter 1 for Bus, 2 for Car, and 3 for Motorcycle: ";
      if(!(cin >> type)){
        invalid();
        return 0;
      }
      cout << endl;

      if(type == 1){
        if(lot.parkVehicle('B')){
          cout << "Parked the Bus!" << endl;
          cout << endl;
          lot.toString();
          cout << endl;
        } else {
          cout << "Unable to park the Bus!" << endl;
          cout << endl;
          lot.toString();
          cout << endl;
        }
      } else if(type == 2){
        if(lot.parkVehicle('C')){
          cout << "Parked the Car!" << endl;
          cout << endl;
          lot.toString();
          cout << endl;
        } else {
          cout << "Unable to park the Car!" << endl;
          cout << endl;
          lot.toString();
          cout << endl;
        }
      } else if(type == 3){
        if(lot.parkVehicle('M')){
          cout << "Parked the Motorcycle!" << endl;
          cout << endl;
          lot.toString();
          cout << endl;
        } else {
          cout << "Unable to park the Motorcycle!" << endl;
          cout << endl;
          lot.toString();
          cout << endl;
        }
        cout << endl;
      } else {
        cout << "Invalid Input." << endl;
        continue;
      }
    } else if(parkRemove == 2){
      cout << "Do you want to remove a Bus, Car or a Motorcycle?" << endl;
      cout << "Enter 1 for Bus, 2 for Car, and 3 for Motorcycle: ";
      if(!(cin >> type)){
        invalid();
        return 0;
      }
      cout << endl;
      if(type == 1){
        if(lot.removeVehicle('B')){
          cout << "Removed a Bus!" << endl;
          cout << endl;
          lot.toString();
          cout << endl;
        } else {
          cout << "Unable to remove a Bus!" << endl;
          cout << endl;
          lot.toString();
          cout << endl;
        }
      } else if(type == 2){
        if(lot.removeVehicle('C')){
          cout << "Removed a Car!" << endl;
          cout << endl;
          lot.toString();
          cout << endl;
        } else {
          cout << "Unable to remove a Car!" << endl;
          cout << endl;
          lot.toString();
          cout << endl;
        }
      } else if(type == 3){
        if(lot.removeVehicle('M')){
          cout << "Removed a Motorcycle!" << endl;
          cout << endl;
          lot.toString();
          cout << endl;
        } else {
          cout << "Unable to remove a Motorcycle!" << endl;
          cout << endl;
          lot.toString();
          cout << endl;
        }
        cout << endl;
      } else {
        cout << "Invalid Input." << endl;
        continue;
      }
    } else {
      cout << "Invalid Input." << endl;
      continue;
    }
  }
}

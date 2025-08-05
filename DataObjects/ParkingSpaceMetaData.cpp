
#include<bits/stdc++.h>
using namespace std;

class ParkingSpaceMetaData {

    int parkingSpaceID;
    int parkingLotID;

    ParkingSpaceType parkingSpaceType;

    float costPerHour;

};

enum ParkingSpaceType {
    HATCHBACK,
    SEDAN,
    SUV,
    TWO_WHEELER
};

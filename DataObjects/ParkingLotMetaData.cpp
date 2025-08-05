
#include<bits/stdc++.h>
#include "ParkingSpaceMetaData.cpp"
using namespace std;

class ParkingLotMetaData {

    int parkingLotID;
    string parkingLotName;
    Location location;

    vector<ParkingSpaceMetaData> parkingSpaces;

};

class Location {
    string addressLine1;
    string addressLine2;
    string city;
    string pincode;
    string state;

    GeoLocation geoLocation;
};

class GeoLocation {

    float lat, lon;
};
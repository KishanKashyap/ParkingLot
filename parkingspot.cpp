#ifndef PARKING_SPOT_CPP
#define PARKING_SPOT_CPP
#include <string>
using namespace std;
class ParkingSpot{
    public:
    int spotNumber;
    bool isOccupied;
    int nearByGateNumber;
    string vehicleType;
    int perHourParkingFeeInRupees;
    public:
    ParkingSpot(int spotNumber, int nearByGateNumber){
        this->spotNumber = spotNumber;
        this->isOccupied = false;
        this->nearByGateNumber = nearByGateNumber;
    }
};

#endif
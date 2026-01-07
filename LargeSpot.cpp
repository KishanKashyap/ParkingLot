#include "parkingspot.cpp"

class LargeSpot : public ParkingSpot{
    public:
    LargeSpot(int spotNumber, int nearByGateNumber) : ParkingSpot(spotNumber, nearByGateNumber){
        this->isOccupied = false;
        this->vehicleType = "Large";
        this->perHourParkingFeeInRupees = 50;
    }
};


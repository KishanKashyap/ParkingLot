#include "parkingspot.cpp"

class TwoWheelerSpot : public ParkingSpot{
    public:
    TwoWheelerSpot(int spotNumber, int nearByGateNumber) : ParkingSpot(spotNumber, nearByGateNumber){
        this->isOccupied = false;
        this->vehicleType = "TwoWheeler";
        this->perHourParkingFeeInRupees = 10;
    }
};


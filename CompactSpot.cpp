#include "parkingspot.cpp"

class CompactSpot : public ParkingSpot{
    public:
    CompactSpot(int spotNumber, int nearByGateNumber) : ParkingSpot(spotNumber, nearByGateNumber){
        this->isOccupied = false;
        this->vehicleType = "Compact";
        this->perHourParkingFeeInRupees = 20;
    }
};


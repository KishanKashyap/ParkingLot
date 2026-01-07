#include "parkingspot.cpp"
class HandicappedSpot : public ParkingSpot{
    public:
    HandicappedSpot(int spotNumber, int nearByGateNumber) : ParkingSpot(spotNumber, nearByGateNumber){
        this->isOccupied = true;
        this->vehicleType = "Handicapped";
        this->perHourParkingFeeInRupees = 0;
    }
};
#include <ctime>
#include "parkingspot.cpp"
class Ticket{
    public:
    int ticketNumber;
    ParkingSpot* parkingSpot;
    time_t entryTime;
    time_t exitTime;
    public:
    Ticket(int ticketNumber, ParkingSpot* parkingSpot){
        this->ticketNumber = ticketNumber;
        this->entryTime = time(nullptr);
        this->parkingSpot = parkingSpot;
    }
};
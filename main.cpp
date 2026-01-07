#include <iostream>
#include "Gate.cpp"
#include "HandicappedSpot.cpp"
#include "LargeSpot.cpp"
#include "CompactSpot.cpp"
#include "TwoWheelerSpot.cpp"
#include "ticket.cpp"
#include "Payment.cpp"
using namespace std;
/*
Usecase 1: Car enters the parking lot and parks in a parking spot
CMD: issue_ticket vehicleType entryGateNumber
1. Create a parking ticket
2. Decide the Parking Spot based on Car Type
3. Update the Parking Spot as Occupied

Usecase 2: Car makes a payment for the parking ticket and exits the parking lot
1. Accept payment
2. Update the Parking Spot as Vacant
3. Update the Parking Ticket exit time
*/
int ticketCounter = 0;
std::vector<ParkingSpot> parkingSpots;
Ticket issueTicket(Gate gate, string vehicleType){
    ticketCounter++;
    for (ParkingSpot spot : parkingSpots){
        if (spot.nearByGateNumber == gate.gateNumber && spot.isOccupied == false && spot.vehicleType == vehicleType){
            spot.isOccupied = true;
            return Ticket(ticketCounter, &spot);
        }
    } 
    cout << "No Parking Spot Available for " << vehicleType << " Vehicle Type" << endl;
    return Ticket(-1, NULL);
}
int paymentCounter = 0;
void payAndExit(Ticket ticket){
    // calcualte the parking fee
    // 10 rs per hour
    ticket.exitTime = time(nullptr) + 2*3600;
    int totalHours = difftime(ticket.exitTime, ticket.entryTime)/3600;
    if (totalHours <= 0){    
        totalHours = 1;
    }
    int parkingFee = totalHours * ticket.parkingSpot->perHourParkingFeeInRupees;
    cout << "Parking Fee: " << parkingFee << " Rs" << endl;
    Payment payment = Payment(++paymentCounter, parkingFee, ticket.ticketNumber);
    bool status = payment.process(1);
    // vacate the parking spot
    if (status){
        ticket.parkingSpot->isOccupied = false;
    }
    else{
        cout << "Payment Failed" << endl;
    }
    return;
}
int main() {
    // create a parking lot
    // //Initialise the Gates
    Gate entryGate1 = Gate(1, Gate::ENTRY);
    Gate entryGate2 = Gate(2, Gate::ENTRY);
    Gate exitGate1 = Gate(3, Gate::EXIT);
    Gate exitGate2 = Gate(4, Gate::EXIT);
    //Initialise the Parking Spots
    ParkingSpot compactSpot1 =  CompactSpot(1, 1);
    ParkingSpot handicappedSpot1 = HandicappedSpot(2, 1);
    ParkingSpot largeSpot1 = LargeSpot(3, 2);
    ParkingSpot twoWheelerSpot1 = TwoWheelerSpot(4, 3);
    ParkingSpot compactSpot2 = CompactSpot(5, 4);
    ParkingSpot handicappedSpot2 = HandicappedSpot(6, 4);
    ParkingSpot largeSpot2 = LargeSpot(7, 3);
    ParkingSpot twoWheelerSpot2 = TwoWheelerSpot(8, 4);
    parkingSpots.push_back(compactSpot1);
    parkingSpots.push_back(handicappedSpot1);
    parkingSpots.push_back(largeSpot1);
    parkingSpots.push_back(twoWheelerSpot1);
    parkingSpots.push_back(compactSpot2);
    parkingSpots.push_back(handicappedSpot2);
    parkingSpots.push_back(largeSpot2);
    parkingSpots.push_back(twoWheelerSpot2);
    //Usecase 1: Car enters the parking lot and parks in a parking spot
    //CMD: issue_ticket Gate#1 Compact
    Ticket ticket = issueTicket(entryGate1, "Compact");
    // std::this_thread::sleep_for(std::chrono::seconds(2));   
     //CMD: pay_ticket ticketNumber amount
    payAndExit(ticket);

    return 0;

}

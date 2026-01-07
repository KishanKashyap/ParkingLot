#include <ctime>
#include <iostream>
using namespace std;
class Payment{
    protected:
    int parkingTicketNumber;
    int paymentId;
    int amount;
    time_t paymentTime;
    public:
    Payment(int paymentId, int amount, int parkingTicketNumber){
        this->paymentId = paymentId;
        this->amount = amount;
        this->paymentTime = time(nullptr);
        this->parkingTicketNumber = parkingTicketNumber;
    }
    public:
    void printPaymentDetails(){
        cout << "Payment ID: " << paymentId << endl;
        cout << "Amount: " << amount << endl;
        cout << "Payment Time: " << ctime(&paymentTime) << endl;
        cout << "Parking Ticket Number: " << parkingTicketNumber << endl;
    }
    bool process(int status){
        if (status == 1){
            return true;
        }
        else{
            return false;
        }
    }
};
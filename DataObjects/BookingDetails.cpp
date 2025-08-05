
#include<bits/stdc++.h>
using namespace std;

class BookingDetails {

    int bookingID;
    int userID;
    int transactionID;
    int parkingSpaceID;
    float amountReceived;
    PaymentStatus paymentStatus;

};

enum PaymentStatus {
    SUCCESSFUL,
    CANCELED,
    FAILED,
    REFUND
};
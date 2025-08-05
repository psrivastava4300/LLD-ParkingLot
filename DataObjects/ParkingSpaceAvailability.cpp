
#include<bits/stdc++.h>
using namespace std;

const int availability_hours = 24;

enum Status {
    AVAILABLE,
    BOOKED
};

class ParkingSpaceAvailability {
    
    vector<pair<int, Status> > schedule;

    ParkingSpaceAvailability() {
        time_t now = time(NULL);
        struct tm *today = localtime(&now);
        int hour = (today->tm_hour + 1) % availability_hours;

        for(int i = 0; i < availability_hours; i++) {
            schedule.push_back(make_pair((hour + i) % availability_hours, AVAILABLE));
        }
    }

    bool bookSlot(int timeSlot) {
        for(auto time: schedule) {
            if (time.first == timeSlot) {
                if (time.second == BOOKED) {
                    return false;
                }
                return makePayment(time);
            }
        }
        return false;
    }

    bool makePayment(pair<int, Status> time) {
        
        time.second = BOOKED;
        return true;
    }

    // void bookSlot
    // void cancelBookedSlot
    // job to make slots available again every hour
};
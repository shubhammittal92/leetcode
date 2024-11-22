class MyCalendarThree {
public:
    map<int, int> timeLine;
    MyCalendarThree() {}

    int book(int startTime, int endTime) {

        timeLine[startTime]++;
        timeLine[endTime]--;

        int activeBooking = 0;
        int maxmBooking = 1;

        for (auto& event : timeLine) {
            activeBooking += event.second;
            if (activeBooking > maxmBooking) {
                maxmBooking = activeBooking;
            }
        }

        return maxmBooking;
    }
};

/**
 * Your MyCalendarThree object will be instantiated and called as such:
 * MyCalendarThree* obj = new MyCalendarThree();
 * int param_1 = obj->book(startTime,endTime);
 */

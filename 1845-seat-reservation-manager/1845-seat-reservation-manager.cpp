class SeatManager {
public:
priority_queue<int , vector<int>, greater<int>> available;
public:
    SeatManager(int n) {
        for(int seat = 1 ; seat <= n ; seat++){
            available.push(seat);
        }
    }
    
    int reserve() {
        int smallestSeat = available.top();
        available.pop();
        return smallestSeat;
    }
    
    void unreserve(int seatNumber) {
        available.push(seatNumber);
    }
};

/**
 * Your SeatManager object will be instantiated and called as such:
 * SeatManager* obj = new SeatManager(n);
 * int param_1 = obj->reserve();
 * obj->unreserve(seatNumber);
 */
class RideSharingSystem {
public:
        queue<int>rider;
        queue<int>driver;
    RideSharingSystem() {
    }
    
    void addRider(int riderId) {
        rider.push(riderId);
    }
    
    void addDriver(int driverId) {
        driver.push(driverId);
    }
    
    vector<int> matchDriverWithRider() {
        vector<int>ans(2,-1);
        if(rider.empty() || driver.empty())return ans;
        ans[0]=driver.front();
        ans[1]=rider.front();
        driver.pop();
        rider.pop();
        return ans;
    }
    
    void cancelRider(int riderId) {  queue<int> temp;

        while(!rider.empty()) {
            int a=rider.front();
            rider.pop();

            if(a!=riderId) {
                temp.push(a);
            }
        }

        rider=temp;
       
    }
};

/**
 * Your RideSharingSystem object will be instantiated and called as such:
 * RideSharingSystem* obj = new RideSharingSystem();
 * obj->addRider(riderId);
 * obj->addDriver(driverId);
 * vector<int> param_3 = obj->matchDriverWithRider();
 * obj->cancelRider(riderId);
 */
class FrontMiddleBackQueue {
public:
queue<int>q;
    FrontMiddleBackQueue() {
        
    }
    
    void pushFront(int val) {
        int i=q.size();
        q.push(val);
        while(i>0){
            q.push(q.front());
            q.pop();
            i--;
        }
    }
    
    void pushMiddle(int val) {
        int s=q.size()/2;
        int i=q.size()-s;
        while(s>0){
            q.push(q.front());
            q.pop();
            s--;
        }q.push(val);
        while(i>0){
            q.push(q.front());
            q.pop();
            i--;
        }
    }
    
    void pushBack(int val) {
        q.push(val);
    }
    
    int popFront() {
        if(q.empty())return -1;
        int a=q.front();
        q.pop();
        return a;
    }
    
    int popMiddle() {
        if(q.empty())return -1;
         int s=(q.size()-1)/2;
        int i=q.size()-s-1;
        while(s>0){
            q.push(q.front());
            q.pop();
            s--;
        }
        int a=q.front();
        q.pop();
        while(i>0){
            q.push(q.front());
            q.pop();
            i--;
        }return a;
    }
    
    int popBack() {
        if(q.empty())return -1;
        int s=q.size();
        while(s>1){
            q.push(q.front());
            q.pop();
            s--;

        }
        int a=q.front();
        q.pop();
        return a;
    }
};

/**
 * Your FrontMiddleBackQueue object will be instantiated and called as such:
 * FrontMiddleBackQueue* obj = new FrontMiddleBackQueue();
 * obj->pushFront(val);
 * obj->pushMiddle(val);
 * obj->pushBack(val);
 * int param_4 = obj->popFront();
 * int param_5 = obj->popMiddle();
 * int param_6 = obj->popBack();
 */
class MyQueue {
public:
stack<int>s;
    MyQueue() {
        
    }
    void res(int x){
        if(s.size()==0){
            s.push(x);
            return ;
        }int a=s.top();
        s.pop();
        res(x);
        s.push(a);
    }
    void push(int x) {
        res(x);
    }
    
    int pop() {
        int a=s.top();
        s.pop();
        return a;
    }
    
    int peek() {
        return s.top();
    }
    
    bool empty() {
        if(s.size()==0)return true;
        return false;
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */
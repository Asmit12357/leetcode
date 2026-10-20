class MyQueue {
public:stack<int>s;
stack<int>t;
    MyQueue() {
        
    }
    
    void push(int x) {
        while(!s.empty()){
            int a=s.top();
            s.pop();
            t.push(a);
        }
        s.push(x);
        while(!t.empty()){
            int b=t.top();
            t.pop();
            s.push(b);
        }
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
        return s.empty();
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
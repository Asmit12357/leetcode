class MinStack {stack<int>p;
stack<int>n;
public:
    MinStack() {
       
    }
    
    void push(int value) {
        p.push(value);
        if(n.empty()||value<=n.top())n.push(value);
    }
    
    void pop() {
        if(n.top()==p.top())n.pop();
        p.pop();
    }
    
    int top() {
        return p.top();
    }
    
    int getMin() {
        return n.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
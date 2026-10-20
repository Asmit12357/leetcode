class MyStack {
public:
queue<int>q;
queue<int>w;
    MyStack() {
        
    }
    
    void push(int x) {
        while(!q.empty()){
            int a=q.front();
            w.push(a);
            q.pop();
        }
        q.push(x);
        while(!w.empty()){
            int a=w.front();
            q.push(a);
            w.pop();
        }
    }
    
    int pop() {int a=q.front();
    q.pop();
    return a;
        
    }
    
    int top() {
        return q.front();
    }
    
    bool empty() {
        return q.empty();
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */
class MyQueue {
public:
    stack<int> ip,op;
    MyQueue() {
        
    }
    
    void push(int x) {
        ip.push(x);
    }
    
    int pop() {
        if(op.empty()){
        while(!ip.empty()){
            op.push(ip.top());
            ip.pop();
        }
       }

        if (op.empty()) {
            return -1;
        }
        int ele=op.top();
        op.pop();
        return ele;

    }
    
    int peek() {
       if(op.empty()){
        while(!ip.empty()){
            op.push(ip.top());
            ip.pop();
        }
       }
       if (op.empty()) {
            return -1;
        }

        return op.top();
    }
    
    bool empty() {
        return ip.empty()&&op.empty();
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
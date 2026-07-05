class MinStack {
    stack<int>st;
    stack<int>Minst;
public:
    MinStack() {
    }
    
    void push(int value) {
        st.push(value);
        if(Minst.empty() || value<= Minst.top()){
            Minst.push(value);
        }
    }
    
    void pop() {
        if(st.empty())return;
        if (st.top() == Minst.top()) {

            Minst.pop();

        }

        st.pop();
    }
    
    int top() {
         if(!st.empty()){
           return st.top();
        }
        return -1;
    }
    
    int getMin() {
         if(!Minst.empty()){
           return Minst.top();
        }
        return -1;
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
class MinStack {
public:
    stack<int>st;stack<int>ms;
    MinStack() {
    }
    
    void push(int value) {
        st.push(value);
        if(ms.empty() || value<=ms.top()){
            ms.push(value);
        }
    }
    
    void pop() {
      if(!ms.empty()&&ms.top()==st.top()){
        ms.pop();
      }
      st.pop();
        
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return ms.top();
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
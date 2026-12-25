class MinStack {
public:
    stack<int>st;
    stack<int> mon_st;
    MinStack() {
        
    }
    
    void push(int value) {
        st.push(value);
        if(mon_st.empty()){
            mon_st.push(value);
        }else{
            if(!mon_st.empty()&&mon_st.top() >= value){
                mon_st.push(value);
            }
        }
    }
    
    void pop() {
        if(!st.empty()&&!mon_st.empty()&&st.top()==mon_st.top()){
            mon_st.pop();
        }
        st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return mon_st.top();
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
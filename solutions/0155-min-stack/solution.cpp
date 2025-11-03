class MinStack {
    stack<long long> st;
    long long min;
public:
    MinStack() {
    }
    
    void push(int val) {
        if(st.empty()){
            st.push(val);
            min=val;
        }
        else{
            if(val>=min)st.push(val);
            else{
                long long newVal = 2LL * val - min;
                st.push(newVal);
                min = val;
            }
        }
    }
    
    void pop() {
        if(st.empty())return;
        long long topVal = st.top();
        st.pop();
        if(topVal < min){
            min = 2LL * min - topVal;
        }
        
    }
    
    int top() {
        if(st.empty())return - 1;
        long long topVal = st.top();
        if(topVal >= min)return topVal;
        else return min;
        
    }
    
    int getMin() {
        if(st.empty())return -1;
        return min;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */

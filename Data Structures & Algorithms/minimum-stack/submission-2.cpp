class MinStack {
    stack<int> st;
    stack<int> mins;
public:
    MinStack() {
        st.push(INT_MAX);
        mins.push(INT_MAX);
    }
    
    void push(int val) {
        st.push(val);
        mins.push(min(mins.top(), val));
    }
    
    void pop() {
        if(st.size() == 1) return;
        st.pop();
        mins.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return mins.top();
    }
};

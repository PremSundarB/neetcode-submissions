class MinStack {
public:
stack <int> st;
stack <int> mins;
int mini=INT_MAX;
    MinStack() {
        
    }
    
    void push(int val) {
        
        st.push(val);
        if(mins.empty())
        mins.push(val);
        else
        {
            val=min(val,mins.top());
            mins.push(val);
        }
    }
    
    void pop() {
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

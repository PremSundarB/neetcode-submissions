class FreqStack {
public:
        unordered_map <int,int> stack_like;
        priority_queue<tuple<int,int,int>> pq;
        int index=0;
    FreqStack() {

    }
    
    void push(int val) {
        stack_like[val]++;
        pq.emplace(stack_like[val],index++,val);
    }
    
    int pop() {
        auto [f,ind,value]=pq.top();
        pq.pop();
        stack_like[value]--;
        return value;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */
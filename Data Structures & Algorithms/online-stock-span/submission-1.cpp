class StockSpanner {
public:
    stack <int> st1; 
    stack <int> st2; 
    StockSpanner() {
    }
    
    int next(int price) {
        if(st1.empty())
        {
            st1.push(1);
            st2.push(price);
            return st1.top();
        }

        else
        {
            if(st2.top()>price)
            {
                st2.push(price);
                st1.push(1);
                return st1.top();
            }

            else
            {
                int val=0;
                while(!st2.empty() and st2.top()<=price)
                {
                    val+=st1.top();
                    st2.pop();
                    st1.pop();
                    
                }
                val++;
                st2.push(price);
                st1.push(val);
                return st1.top();
            }
        }
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */
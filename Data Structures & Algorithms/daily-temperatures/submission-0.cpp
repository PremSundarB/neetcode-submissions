class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack <int> st;
        vector <int> ans(temperatures.size(),0);
        for(int i=0;i<temperatures.size();i++)
        {
            if(!st.empty())
            {
                while(!st.empty() and temperatures[st.top()]<temperatures[i])
                {
                    int top=st.top();
                    st.pop();
                    cout<<top<<endl;
                    ans[top]=i-top;
                }
                
            }
            st.push(i);
        }

        return ans;
    }
};

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue <pair<int,int>> pq;
        unordered_map <int,int> um;
        vector <int> ans;
        for(int ele:nums)
        {
           um[ele]++;
        }

        for(auto [x,y]:um)
        {
            pq.push({y,x});
        }

        while(k--)
        {
            ans.push_back(pq.top().second);
            pq.pop();
        }

        return ans;

    }
};

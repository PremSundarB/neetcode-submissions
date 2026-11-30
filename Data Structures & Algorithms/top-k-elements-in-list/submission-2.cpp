class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map <int,int> counter;

        for(int i=0;i<nums.size();i++)
        {
            counter[nums[i]]++;
        }

        vector <vector <int>> answer(nums.size() + 1);
        
        for(auto [k,v]:counter)
        {
            answer[v].push_back(k);
        }

        vector <int> ansf;
        for(int freq=nums.size();freq>0 and ansf.size()<k;freq--)
        {
            for(auto ele:answer[freq])
            {
                ansf.push_back(ele);
                if(ansf.size()==k)
            {
                break;
            }
            }
            
        }

        return ansf;
    }
};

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

        int l=answer.size();
        cout<<l;
        vector <int> ansf;
        while(k>0)
        {
            if(answer[l-1].size()!=0)
            {
               for(int val:answer[l-1])
               {
                ansf.push_back(val);
               }
                k-=answer[l-1].size();
                
            }
            l--;
        }

        return ansf;
    }
};

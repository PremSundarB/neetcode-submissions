class Solution {
public:

    void solve(vector<int>& nums,vector<vector<int>> &fans,vector <int> ans,unordered_set <int> vals)
    {
        

        if(ans.size()==nums.size())
        {
            fans.push_back(ans);
            return;
        }

        for(int i=0;i<nums.size();i++)
        {
            if(vals.find(i)==vals.end())
            {
                ans.push_back(nums[i]);
                vals.insert(i);
                solve(nums,fans,ans,vals);
                vals.erase(i);
                ans.pop_back();
            }
        }


    }


    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> fans;
        vector <int> ans;
        unordered_set <int> vals;
            solve(nums,fans,ans,vals);
            
        
        return fans;
    }
};

class Solution {
public:

void solve(int ind,vector<vector<int>> &ans,vector <int> val,vector<int>& nums)
{
    
    if(ind>=nums.size())
    {
        ans.push_back(val);
        return;
    }

    
    
        val.push_back(nums[ind]);
        solve(ind+1,ans,val,nums);
        val.pop_back();
        solve(ind+1,ans,val,nums);

    



}

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        
        vector <int> val;
        solve(0,ans,val,nums);

        return ans;
    }
};

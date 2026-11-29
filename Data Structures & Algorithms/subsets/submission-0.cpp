class Solution {
public:

void solve(int ind,vector<vector<int>> &ans,vector <int> val,vector<int>& nums)
{
    ans.push_back(val);
    if(ind>=nums.size())
    {
        return;
    }

    
    for(int i=ind;i<nums.size();i++)
    {
        val.push_back(nums[i]);
        solve(i+1,ans,val,nums);
        val.pop_back();
    }
    



}

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        
        vector <int> val;
        solve(0,ans,val,nums);

        return ans;
    }
};

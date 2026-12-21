class Solution {
public:

    void solve(vector<int>& nums, int target, int ind,vector<int>&ans,vector<vector<int>> &fans)
    {
        if(target==0)
        {
            fans.push_back(ans);
             return ;
        }
       

        else if(ind>=nums.size() or target<0)
        {
            
            return ;
        }

        ans.push_back(nums[ind]);
        solve(nums,target-nums[ind],ind,ans,fans);
        ans.pop_back();
        solve(nums,target,ind+1,ans,fans);


    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> fans;
        vector<int> ans;
        solve(nums,target,0,ans,fans);
        return fans;
    }
};

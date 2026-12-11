class Solution {
public:

    void solve(int ind,vector<int>& nums,vector <vector<int>> &final_ans,vector <int> ans)
    {
        if(ind>=nums.size())
        {
        final_ans.push_back(ans);
        return;
        }

        solve(ind+1,nums,final_ans,ans);
        ans.push_back(nums[ind]);
        solve(ind+1,nums,final_ans,ans);

    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector <vector<int>> final_ans;
        vector <int> ans;
        solve(0,nums,final_ans,ans);

        return final_ans;
    }
};

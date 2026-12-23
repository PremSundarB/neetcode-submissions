class Solution {
public:

    void solve(vector<int>& nums,int ind,vector <vector <int>> &fans)
    {
        if(ind==nums.size())
        {
            fans.push_back(nums);
            return;
        }

        for(int i=ind;i<nums.size();i++)
        {
            swap(nums[i],nums[ind]);
            solve(nums,ind+1,fans);
            swap(nums[i],nums[ind]);
        }

    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector <vector <int>> fans;
        
        solve(nums,0,fans);
        return fans;
    }
};

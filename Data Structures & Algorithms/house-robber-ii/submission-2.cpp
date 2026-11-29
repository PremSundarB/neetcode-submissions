class Solution {
public:

    int solve(vector<int>& nums, int ind,int end,vector<int> &memo)
    {
        if(ind>end)
        {
            return 0;
        }

        if(memo[ind]!=-1)
        return memo[ind];
        

        memo[ind]=max(nums[ind]+solve(nums,ind+2,end,memo),solve(nums,ind+1,end,memo));
        return memo[ind];


    }

    int rob(vector<int>& nums) {
        
        int n=nums.size();
        if(n==1)
        return nums[0];
        
        vector <int> memo1(n-1,-1);
        vector <int> memo2(n,-1);
        return max(solve(nums,0,n-2,memo1),solve(nums,1,n-1,memo2));
    }
};

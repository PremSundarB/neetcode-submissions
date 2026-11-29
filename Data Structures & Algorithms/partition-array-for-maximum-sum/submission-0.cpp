class Solution {
public:
    int solve(int ind,vector<int>& arr,int k,vector<int>& dp)
    {
        if(ind>=arr.size())
        return 0;

        if(dp[ind]!=-1)
        return dp[ind];

        int max_val=0,ans=0;
        int val=min((int)arr.size(),ind+k);
        for(int i=ind;i<val;i++)
        {
            max_val=max(max_val,arr[i]);
            ans=max({ans,max_val*(i-ind+1)+solve(i+1,arr,k,dp)});
        }

        return dp[ind]=ans;
    }

    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n=arr.size();

        vector <int> dp(n,-1);

        int ans=solve(0,arr,k,dp);
        for(int i=0;i<n;i++)
        cout<<dp[i]<<" ";
        return ans;
    
    }
};

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0)
        return 0;
        sort(nums.begin(),nums.end());
        int fans=0;
        int ans=1;
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]==nums[i-1])
            {
                continue;
            }
            else
            {
                if(nums[i]-nums[i-1]==1)
                {
                    ans++;
                }
                else
                {
                    fans=max(fans,ans);
                    ans=1;
                }
            }
        }
        return max(fans,ans);
    }
};

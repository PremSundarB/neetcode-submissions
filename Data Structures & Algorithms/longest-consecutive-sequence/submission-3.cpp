class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0)
        return 0;
        unordered_set <int> us;
        us.insert(nums.begin(),nums.end());
        int fans=1;
        for(int i=0;i<nums.size();i++)
        {
            if(us.find(nums[i]-1)==us.end())
            {
                int ans=1;
                int check=nums[i]+1;
                while(us.find(check)!=us.end())
                {
                    ans++;
                    fans=max(fans,ans);
                    check++;
                }
            }
        }

        return fans;

    }
};

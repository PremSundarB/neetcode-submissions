class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector <int> prefix(nums.size());
        vector <int> suffix(nums.size());
        int prev=1;
        for(int i=0;i<nums.size();i++)
        {
            prefix[i]=prev;
            prev*=nums[i];
        }

        int next=1;
        for(int i=nums.size()-1;i>=0;i--)
        {
            prefix[i]*=next;
            next*=nums[i];
        }

        return prefix;

    }
};

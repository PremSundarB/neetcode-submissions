class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_set <int> us;
        for(int i=0;i<nums.size();i++)
        {
            if(us.find(nums[i])!=us.end())
            {
                return nums[i];
            }
            us.insert(nums[i]);
        }
    }
};

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int val1=INT_MIN,val2=INT_MIN;
        int count1=0;
        int count2=0;

        for(int i=0;i<nums.size();i++)
        {
            if(val1==INT_MIN || count1==0)
            {
                val1=nums[i];
                count1++;
            }

            else if(nums[i]==val1)
            {
                count1++;
            }

            else if(val2==INT_MIN || count2==0)
            {
                val2=nums[i];
                count2++;
            }
            else if(nums[i]==val2)
            {
                count2++;
            }
            else
            {
                count1--;
                count2--;
            }

        }

        vector <int> ans;
        // cout<<count1<<count2<<endl;
        int c1=0;
        int c2=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==val1)
            {
                c1++;
            }
            if(nums[i]==val2)
            {
                c2++;
            }
        }

        if(c1>(nums.size()/3))
        {
            ans.push_back(val1);
        }

        if(c2>(nums.size()/3))
        {
            ans.push_back(val2);
        }
        return ans;

    }
};
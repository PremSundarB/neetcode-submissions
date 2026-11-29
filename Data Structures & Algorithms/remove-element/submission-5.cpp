class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int point=nums.size()-1;
        if(nums.size()==0)
        return 0;

        while(nums[point]==val)
        {
            if(point==0)
            return 0;
            point--;
            
        }
        
        cout<<point<<endl;
        for(int i=0;i<nums.size();i++)
        {
            if(i>=point){
                break;
            }
            cout<<nums[i]<<" "<<point<<" "<<endl;
            if(nums[i]==val)
            {
                swap(nums[i],nums[point]);
                while(nums[point]==val)
                {
                    point--;
                }
            }
        }
        
        return point+1;

    }
};
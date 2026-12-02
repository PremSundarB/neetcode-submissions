class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int ans=INT_MAX;
        int start=1;
        int end=*max_element(piles.begin(),piles.end());
        // cout<<start<<end<<endl;
        while(start<=end)
        {
            int mid=(start+end)/2;
            long long total=0;
            for(int val:piles)
            {
                total+=ceil((double) val/mid);
            }

            if(total<=h)
            {
                ans=mid;
                end=mid-1;
            }
            else
            {
                start=mid+1;
            }

        }

        return ans;



    }
};

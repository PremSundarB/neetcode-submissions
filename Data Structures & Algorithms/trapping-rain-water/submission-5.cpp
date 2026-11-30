class Solution {
public:
    int trap(vector<int>& height) {
        vector <int> prefix(height.size());
        vector <int> suffix(height.size());

        int n=height.size();
        int prev=0;
        for(int i=0;i<n;i++)
        {
            prefix[i]=prev;
            prev=max(prev,height[i]);
        }

        int next=0;
        for(int i=n-1;i>=0;i--)
        {
            suffix[i]=next;
            next=max(next,height[i]);
        }

        int ans=0;
        for(int i=0;i<n;i++)
        {
            int h=min(prefix[i],suffix[i])-height[i];
            if(h>0)
            {
            ans+=h;
            }
        //    cout<<prefix[i]<<" "<<suffix[i]<<" "<<h<<" "<<ans<<endl;

        }

        return ans;
    }
};

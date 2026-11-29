class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        vector <int> start;
        vector <int> end;

        sort(intervals.begin(),intervals.end());
        
        for(int i=0;i<intervals.size();i++)
        {
            // cout<<"hi"<<intervals.size();
            start.push_back(intervals[i][0]);
            end.push_back(intervals[i][1]);
            cout<<start[i]<<" "<<end[i]<<endl;
        }

        int ans=0;
        int prev=0;
        int curr=1;
        while(curr<intervals.size())
        {
            if(start[curr]<end[prev])
            {
                ans++;

                if(end[curr]<end[prev])
    {
        prev=curr;
    }
                curr++;
            }
            else
            {
                prev=curr;
                curr++;
            }
        }

        return ans;

    }
};

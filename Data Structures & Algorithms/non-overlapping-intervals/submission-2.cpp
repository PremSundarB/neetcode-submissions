class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        // vector <int> start;
        // vector <int> end;

        sort(intervals.begin(),intervals.end());
        
        // for(int i=0;i<intervals.size();i++)
        // {
        //     // cout<<"hi"<<intervals.size();
        //     start.push_back(intervals[i][0]);
        //     end.push_back(intervals[i][1]);
        //     cout<<start[i]<<" "<<end[i]<<endl;
        // }

        int ans=0;
        int prev=intervals[0][1];
        
        for(int i=1;i<intervals.size();i++)
        {
            int curr_start=intervals[i][0];
            if(curr_start<prev)
            {
                ans++;
                if(intervals[i][1]<prev)
                {
                    prev=intervals[i][1];
                }
            }
            else
            {
                 prev=intervals[i][1];
            }
        }

        return ans;

    }
};

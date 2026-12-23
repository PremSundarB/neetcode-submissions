class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector <vector<int>> ans;

        priority_queue <pair<int,vector <int>>> dis;

        for(const auto& point :points)
        {
            int x=point[0];
            int y=point[1];
            int distance=x*x+y*y;
            dis.push({distance,{x,y}});
            if(dis.size()>k) 
            dis.pop();           
            
        }

        while(!dis.empty())
        {
            ans.push_back(dis.top().second);
            dis.pop();
        }

        return ans;



    }

};

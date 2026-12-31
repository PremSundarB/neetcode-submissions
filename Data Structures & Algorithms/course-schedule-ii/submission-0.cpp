class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector <int> ans;
        vector <int> indegree(numCourses,0);
        vector <vector<int>> adj(numCourses);

        for(int i=0;i<prerequisites.size();i++)
        {
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }

        for(int i=0;i<numCourses;i++)
        {
            for(int ele:adj[i])
            indegree[ele]++;
        }
        queue <int> q;

        for(int i=0;i<numCourses;i++)
        {
            if(indegree[i]==0)
            {
                q.push(i);
            }
        }

        while(!q.empty())
        {
            int front=q.front();
            q.pop();
           
            ans.push_back(front);
            for(int ele:adj[front])
            {
                indegree[ele]--;
                if(indegree[ele]==0)
                {
                    q.push(ele);
                }
            }
        }

        if(ans.size()!=numCourses)
        return {};

        else
        return ans;






    }
};

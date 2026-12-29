class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector <int> indegree(numCourses,0);
        vector<vector<int>> adj(numCourses);

        for(int i=0;i<prerequisites.size();i++)
        {
            adj[prerequisites[i][0]].push_back(prerequisites[i][1]);
        }

        for(int i=0;i<prerequisites.size();i++)
        {
            indegree[prerequisites[i][1]]++;
        }
        queue <int> q; 
        for(int i=0;i<numCourses;i++)
        {
            if(indegree[i]==0)
            q.push(i);
        }

        int cnt=0;
        while(!q.empty())
        {
            int front=q.front();
            q.pop();
            cnt++;
            for(int next:adj[front])
            {
                indegree[next]--;
                if(indegree[next]==0)
                {
                    q.push(next);
                    // cnt++;
                }
            }
        }

        if(cnt!=numCourses)
        return false;
        return true;
    }
};

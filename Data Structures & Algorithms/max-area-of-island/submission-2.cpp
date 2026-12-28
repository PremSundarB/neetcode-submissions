class Solution {
public:

    bool isvalid(int i,int j,int m,int n)
    {
        if(i<m and j<n and j>=0 and i>=0)
        return true;
        else
        return false;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        queue <pair<int,int>> q;
        int m=grid.size();
        int n=grid[0].size();
        int fans=0;
        vector <vector<int>> possi={{-1,0},{0,1},{1,0},{0,-1}};
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]==0)
                continue;

                else
                {
                    int ans=0;
                    q.push({i,j});
                    grid[i][j]=0;
                    while(!q.empty())
                    {
                        int new_i=q.front().first;
                        int new_j=q.front().second;
                        q.pop();
                        // cout<<new_i<<" "<<new_j<<endl;
                        ans++;
                        for(int a=0;a<possi.size();a++)
                        {
                            int ni=new_i+possi[a][0];
                            int nj=new_j+possi[a][1];
                            if(isvalid(ni,nj,m,n) and grid[ni][nj])
                            {
                                grid[ni][nj]=0;
                                q.push({ni,nj});
                            }
                        }
                        
                    }
                    fans=max(ans,fans);
                }
            }
    }

    // if(fans==m*n)
    // return 0;
    // else
    return fans;
    }
};

class Solution {
public:
    bool isValid(int i,int j,int n,int m)
    {
    if(i<n and i>=0 and j<m and j>=0)
    return true;

    return false;
    }

    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int count=0;
        vector<vector <int>> possi={{-1,0},{1,0},{0,-1},{0,1}};
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]=='0')
                continue;

                else
                {
                    count++;
                    queue <pair<int,int>> q;
                    q.push({i,j});
                    while(!q.empty())
                    {
                        int ni=q.front().first;
                        int nj=q.front().second;
                        
                        q.pop();
                        for(int i=0;i<possi.size();i++)
                        {
                            int new_ni=ni+possi[i][0];
                            int new_nj=nj+possi[i][1];

                            if(isValid(new_ni,new_nj,n,m) and grid[new_ni][new_nj]=='1')
                            {
                                grid[new_ni][new_nj]='0';
                                q.push({new_ni,new_nj});
                            }
                        }
                    }
                }
            }
        }

        return count;
    }
};

class Solution {
public:

    int valid(int a,int b,vector<vector<int>>& grid,int m,int n)
    {
        if(a>=m or a<0 or b>=n or b<0)
        return 0;

        if(grid[a][b]==-1 || grid[a][b]!=INT_MAX)
        return 0;

        return 1;

    }

    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue <pair<int,int>> q;
        int m=grid.size();
        int n=grid[0].size();
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]==0)
                {
                    cout<<i<<" "<<j<<endl;
                    q.push({i,j});
                }
            }
        }

        vector <pair<int,int>> possi={{-1,0},{0,1},{1,0},{0,-1}};

        while(!q.empty())
        {
            int i=q.front().first;
            int j=q.front().second;
            q.pop();

            for(auto [k,l]:possi)
            {
                if(valid(k+i,l+j,grid,m,n))
                {
                    q.push({k+i,l+j});
                    grid[k+i][l+j]=1+grid[i][j];
                }
            }

        }

        return;


    }
};

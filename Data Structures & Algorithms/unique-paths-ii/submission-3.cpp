class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {



        int m=obstacleGrid.size();
        int n=obstacleGrid[0].size();
vector <vector<int>> maps(m,vector <int> (n,0));
for(int i=0;i<m;i++)
{
    if(obstacleGrid[i][0]==1)
    {
        break;
    }
    maps[i][0]=1;
}

for(int i=0;i<n;i++)
{
    if(obstacleGrid[0][i]==1)
    {
        break;
    }
    maps[0][i]=1;
}

// if(m==0 || n==0)
// {
//     if(m==0)
//     {
//         return maps[0][n-1];
//     }
//     else
//     {
//         return maps[m-1][0];
//     }
// }

for(int i=1;i<m;i++)
{
    for(int j=1;j<n;j++)
    {
        if(obstacleGrid[i][j]==1)
        {
            maps[i][j]=0;
        }
        else
        {
            maps[i][j]=maps[i-1][j]+maps[i][j-1];
        }
    }
}

return maps[m-1][n-1];


    }
};
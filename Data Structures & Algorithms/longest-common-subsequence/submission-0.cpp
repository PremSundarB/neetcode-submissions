class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        vector <vector <int>> look(text1.size()+1,vector <int> (text2.size()+1,0));

    int m=text1.size();
    int n=text2.size();
        for(int i=0;i<m;i++)
        {
            look[i][0]=0;
        }
        for(int i=0;i<n;i++)
        {
            look[0][i]=0;
        }

    for(int i=1;i<=m;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(text1[i-1]==text2[j-1])
            {
                look[i][j]=look[i-1][j-1]+1;
            }
            else
            {
                look[i][j]=max(look[i-1][j],look[i][j-1]);
            }
            cout<<look[i][j]<<" ";
        }
        cout<<endl;
    }

    return look[m][n];

    }
};

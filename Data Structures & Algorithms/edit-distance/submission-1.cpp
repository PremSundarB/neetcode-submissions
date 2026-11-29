class Solution {
public:
    int minDistance(string word1, string word2) {
        int m=word1.size();
        int n=word2.size();
        vector <vector <int>> look(m+1,vector <int>(n+1,0));
        if(n==0 || m==0)
        return max(n,m);

        for(int i=0;i<m;i++)
        {
            look[i][0]=i;
        }


        for(int i=0;i<n;i++)
        {
            look[0][i]=i;
        }

        for(int i=1;i<=m;i++)
        {
            for(int j=1;j<=n;j++)
            {
                if(word1[i-1]==word2[j-1])
                {
                    look[i][j]=look[i-1][j-1];
                }
                else
                {
                    look[i][j]=1+min({look[i-1][j-1],look[i-1][j],look[i][j-1]});
                }
             
            }
        }

        return look[m][n];

    }
};

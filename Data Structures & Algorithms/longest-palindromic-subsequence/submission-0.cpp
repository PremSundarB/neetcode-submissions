class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int n=s.size();

        vector <vector <int>> look(n,vector <int> (n,0));
        for(int i=0;i<n;i++)
        {
            look[i][i]=1;
        }
        
        for(int len=2;len<=n;len++)
        {
            for(int i=0;i<=n-len;i++)
            {
                int j=i+len-1;

                if(s[i]==s[j])
                {
                    look[i][j]=2+look[i+1][j-1];
                }
                else
                {
                    look[i][j]=max(look[i+1][j],look[i][j-1]);
                }
            }
        }

        return look[0][n-1];

    }
};
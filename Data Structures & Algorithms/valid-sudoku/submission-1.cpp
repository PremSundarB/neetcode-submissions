class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector <vector<int>> sudo(9,vector <int>(9,0));
        vector <vector<int>> row(9,vector <int>(9,0));
        vector <vector<int>> col(9,vector <int>(9,0));
        for(int i=0;i<9;i++)
        {
            for(int j=0;j<9;j++)
            {
                if(board[i][j]!='.')
                {
                int x=i/3;
                int y=j/3;
                // "vector"<<3*x+(j/3)<<"index"<<(board[i][j]-'1')<<
                cout<<i<<" "<<j<<endl;
                if(sudo[3*x+(j/3)][(board[i][j]-'1')]==1 || row[i][(board[i][j]-'1')]==1 || col[j][(board[i][j]-'1')]==1)
                return false;
                sudo[3*x+(j/3)][(board[i][j]-'1')]=1;
                row[i][(board[i][j]-'1')]=1;
                col[j][(board[i][j]-'1')]=1;
                }
            }
        }

        return true;
    }
};

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
        int m=matrix.size();
        int n=matrix[0].size();
        int l=0;
        int r=m-1;
        int mid=0;
        while(l<=r)
        {
            mid=(l+r)/2;
            if(matrix[mid][0]==target)
            return true;
            else if(matrix[mid][0]<target and matrix[mid][n-1]>=target)
            {
                break;
            }
            else if(matrix[mid][0]>target)
            {
                r=mid-1;
            }
            else
            {
                l=mid+1;
            }
        }

        l=0;
        r=n-1;
        while(l<=r)
        {
            int center=(l+r)/2;
            if(matrix[mid][center]==target)
            return true;
            else if(matrix[mid][center]<target)
            {
                l=center+1;
            }
            else
            {
                r=center-1;
            }
        }
        return false;


    }
};

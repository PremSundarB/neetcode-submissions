/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:

    int findInMountainArray(int target, MountainArray &mountainArr) {
        int length=mountainArr.length();
        int start=0;
        int end=length-1;
        int pivot=0;

        
while (start < end)
{
    int middle = start + (end - start) / 2;

    if (mountainArr.get(middle) < mountainArr.get(middle + 1))
    {
        start = middle + 1; // Rising: peak is to the right
    }
    else
    {
        end = middle; // Falling: middle could be the peak
    }
}

        pivot=start;
        cout<<pivot;

        start=0;
        int lpivot=pivot;
        int rpivot=pivot+1;
        end=length-1;
        int left_ans=-1;
        int right_ans=-1;

        while(start<=lpivot)
        {
            int middle=(start+lpivot)/2;
            
            int val=mountainArr.get(middle);
            cout<<val;
            if(target==val)
            {
                left_ans=middle;
                break;
            }
            else if(target>val)
            {
                start=middle+1;
            }
            else
            {
                lpivot=middle-1;
            }
        }

        cout<<left_ans;

        while(rpivot<=end)
        {
            int middle=(end+rpivot)/2;
            int val=mountainArr.get(middle);
            cout<<val;
            if(target==val)
            {
                right_ans=middle;
                break;
            }
            else if(target>val)
            {
                end=middle-1;
            }
            else
            {
                rpivot=middle+1;
                
            }
        }
    cout<<right_ans;

        if(left_ans==-1 and right_ans==-1)
        {
            return -1;
        }

        else if(left_ans!=-1)
        {
            return left_ans;
        }
        else
        {
            return right_ans;
        }

        
    }
};
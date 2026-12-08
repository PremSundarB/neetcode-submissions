/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int carry=0;
        ListNode* first=l1;
        ListNode* second=l2;
        int len1=0;
        int len2=0;

        while(first!=NULL)
        {
            len1++;
            first=first->next;
        }

        while(second!=NULL)
        {
            len2++;
            second=second->next;
        }
        ListNode* big=l2;
        ListNode* small=l1;

        if(len1>len2)
        {
            big=l1;
            small=l2;
        }
        ListNode* fnas=big;

        while(big!=NULL)
        {
            int ans=big->val+carry;
            if(small)
            {
                ans+=small->val;
            }
            

            if(ans>=10)
            {
                carry=1;
            }
            else
            {
                carry=0;
            }
            cout<<ans<<" "<<carry<<endl;
            big->val=ans%10;
            
            if(big->next==NULL and carry==1)
            {
            big->next=new ListNode(1);
            return fnas;
            }
            big=big->next;
            if(small)
            small=small->next;
        }

    return fnas;
    }
};

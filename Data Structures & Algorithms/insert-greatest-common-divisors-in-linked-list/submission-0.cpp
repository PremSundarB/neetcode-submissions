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

    int gcd(int i,int j)
    {
        int ans=1;
        for(int k=2;k<=min(i,j);k++)
        {
            if(i%k==0 and j%k==0)
            {
                ans=k;
            }
        }
        return ans;
    }

public:
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode * curr=head;
        ListNode * right=head->next;
        if(right==NULL)
        {
            return head;
        }
        while(right!=NULL)
        {
            int data=gcd(curr->val,right->val);
            curr->next=new ListNode(data);
            curr=curr->next;
            curr->next=right;
            right=right->next;
            curr=curr->next;
        }   

        return head;

    }
};
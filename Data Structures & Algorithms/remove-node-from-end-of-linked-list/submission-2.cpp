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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head->next==NULL)
        {
            return NULL;
        }
        int l=0;
        ListNode* temp=head;
        ListNode* ans=head;
        while(temp!=NULL)
        {
            temp=temp->next;
            l++;
        }

        temp=head;
        int val=l-n-1;
        cout<<val;
        while(val>0)
        {
            temp=temp->next;
            val--;
        }

        if(val<0)
        return head->next;

        if(temp->next!=NULL)
        temp->next=temp->next->next;

        return ans;
    }
};

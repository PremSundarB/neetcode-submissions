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
    ListNode* reverseList(ListNode* head) {
        ListNode* copy=head;
        ListNode* prev=NULL;
        while(copy!=NULL)
        {
            ListNode* temp=copy->next;
            copy->next=prev;
            prev=copy;
            copy=temp;
        }

        return prev;
    }
};

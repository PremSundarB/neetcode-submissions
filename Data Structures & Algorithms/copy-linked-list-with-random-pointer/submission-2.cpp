/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map <Node*,Node*> um;

        Node * newnode=new Node(0);
        Node * newnode1=newnode;
        Node * dummy=head;

        while(dummy!=NULL)
        {
            um[dummy]=new Node(dummy->val);
            newnode->next=um[dummy];
            newnode=newnode->next;
            dummy=dummy->next;
        }

        dummy=head;
        newnode=newnode1->next;
        while(dummy!=NULL)
        {
            newnode->random=um[dummy->random];
            newnode=newnode->next;
            dummy=dummy->next;
        }

        return newnode1->next;

    }
};

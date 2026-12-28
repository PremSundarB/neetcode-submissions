/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(p->val==root->val)
        return p;
        else if(q->val==root->val)
        return q;

        else if((p->val<root->val and q->val>root->val) or (p->val>root->val and q->val<root->val))
        return root;

        else if(p->val<root->val and q->val<root->val)
        return lowestCommonAncestor(root->left,p,q);

        else
        return lowestCommonAncestor(root->right,p,q);
    }
};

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

    bool solve(TreeNode* root, TreeNode* subRoot)
    {
        if(root==NULL and subRoot==NULL)
        return true;

        else if(root==NULL or subRoot==NULL or root->val!=subRoot->val)
        return false;
        
        
        return solve(root->left,subRoot->left) and solve(root->right,subRoot->right);

    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(root==NULL and subRoot==NULL)
        return true;

        else if(root==NULL or subRoot==NULL)
        return false;

        if(solve(root,subRoot))
        {
            return true;
        }

        return isSubtree(root->left,subRoot) or isSubtree(root->right,subRoot);

    }
};

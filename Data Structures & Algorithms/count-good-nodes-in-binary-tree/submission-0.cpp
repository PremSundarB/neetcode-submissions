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

    int solve(TreeNode* root,int maxi)
    {
        if(root==NULL)
        return 0;



        if(root->val>=maxi)
        {
            maxi=max(maxi,root->val);
            return 1+solve(root->left,maxi)+solve(root->right,maxi);
        }

        else
        {
        maxi=max(maxi,root->val);
        return solve(root->left,maxi)+solve(root->right,maxi);
        }



    }

    int goodNodes(TreeNode* root) {
        return 1+solve(root->left,root->val)+solve(root->right,root->val);


    }
};

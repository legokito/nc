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
    bool isValidBST(TreeNode* root) {
        return checkChildren(root);
    }

    bool checkChildren(TreeNode* root){
        if (!root) return true;

        bool x = checkChildren(root->left);
        bool y = checkChildren(root->right);

        if (root->left && root->left->val >= root->val){
            return false;
        }  
        if (root->right && root->right->val <= root->val){
            return false;
        }

        return true;
    }
};

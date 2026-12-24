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

#include <algorithm>
class Solution {
public:
    bool isValidBST(TreeNode* root) {
        return helper(root, INT_MIN, INT_MAX); 
    }

    bool helper(TreeNode* root, long long low, long long high){
        if (!root) return true;

        if (root->left && (root->left->val < low || 
            root->left->val >= root->val)){
            return false;
        }

        if (root->right && (root->right->val > high || 
            root->right->val <= root->val)){
            return false;
        }

        return helper(root->left, low, root->val) && helper(root->right, root->val, high);
    }

};

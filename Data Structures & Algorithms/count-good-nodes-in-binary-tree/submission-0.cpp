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
    int goodNodes(TreeNode* root) {
        //dfs and max amount you keep track of at each level in helper
        return helper(root, root->val);
    }

    int helper(TreeNode* root, int max){
        if (root == nullptr){
            return 0;
        }

        int value = root->val;
        if (value >= max){
            return 1 + helper(root->left, value) + helper(root->right, value);
        }
        else{
            return 0 + helper(root->left, max) + helper(root->right, max);
        }
        // return 1 if that node set new max, else 0
    }
};

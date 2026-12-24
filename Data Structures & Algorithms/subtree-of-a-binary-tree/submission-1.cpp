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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        return findMatch(root, subRoot);
    }

    bool isSameTree(TreeNode* a, TreeNode* b){
        if (!a && !b) return true;
        else if (!a || !b) return false;

        if (a->val != b->val) return false; 
        return isSameTree(a->left, b->left) && isSameTree(a->right, b->right);
    }

    bool findMatch(TreeNode* a, TreeNode* b){
        if (!a) return false;
        if (isSameTree(a, b)) return true;

        return findMatch(a->left, b) || findMatch(a->right, b);
    }
};

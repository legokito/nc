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
        TreeNode* h = findHead(root, subRoot->val);
        if (!h) return false;

        return isSameTree(h, subRoot);
    }

    bool isSameTree(TreeNode* a, TreeNode* b){
        if (!a && !b) return true;
        else if (!a || !b) return false;

        if (a->val != b->val) return false; 
        return isSameTree(a->left, b->left) && isSameTree(a->right, b->right);
    }

    TreeNode* findHead(TreeNode* root, int target){
        if (!root) return nullptr;

        if (root->val == target){
            return root;
        }

        TreeNode* a = findHead(root->left, target);
        TreeNode* b = findHead(root->right, target);

        if (a) return a;
        if (b) return b;
        return nullptr;
    }
};

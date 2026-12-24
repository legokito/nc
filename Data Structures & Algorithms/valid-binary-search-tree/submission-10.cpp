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
        bool a = root->left ? checkTree(root->left, root->val, 
                    root->left->val, 0, 0) : true;
        bool b = root->right ? checkTree(root->right, root->val, 
                    0, root->right->val, 1) : true;

        return a && b;
    }

    bool checkTree(TreeNode* root, int parent, int maxElem, int minElem, int flag) {
        if (!root) return true;

        if (root->left){
            if (root->left->val >= root->val) return false;
            if (flag == 0 && root->left->val >= parent) return false;
            if (root->left->val > maxElem){
                maxElem = root->left->val;
            }
            if (root->left->val < minElem){
                minElem = root->left->val;
            }
        }
        if (root->right){
            if (root->right->val <= root->val) return false;
            if (flag == 1 && root->right->val <= parent) return false;
            if (root->right->val > maxElem){
                maxElem = root->right->val;
            }
            if (root->right->val < minElem){
                minElem = root->right->val;
            }
        }

        if (maxElem >= parent && flag == 0) return false;
        if (minElem <= parent && flag == 1) return false;

        if (flag == 0){
            return checkTree(root->left, root->val, maxElem, minElem, 0) &&
                checkTree(root->right, root->val, maxElem, minElem, 0);
        }
        else{
            return checkTree(root->left, root->val, maxElem, minElem, 1) &&
                checkTree(root->right, root->val, maxElem, minElem, 1);
        }
    }

    // bool subTreeCheck(TreeNode* root, int parent){
    //     if (!root) return true;

    //     if (root->left && root->left->val >= root->val){
    //         return false;
    //     }
        
    //     if (root->right && root->right->val <= root->val){
    //         return false;
    //     }

    //     int x = root->right ? root->right->val : root->val;
    //     int y = root->left ? root->left->val : root->val;
    //     if ((x < parent && y > parent) || (x > parent && y < parent)) 
    //         return false;

    //     return subTreeCheck(root->left, root->val) && 
    //         subTreeCheck(root->right, root->val);
    // }
};

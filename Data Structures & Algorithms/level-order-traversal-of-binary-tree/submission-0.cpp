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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;

        queue<TreeNode*> nums;
        nums.push(root);

        int index = 0;
        int size = nums.size();

        while (size > 0){
            ans.push_back({});
            for (int i = 0; i < size; i++){
                TreeNode* cur = nums.front();
                if (cur != nullptr){
                    nums.push(cur->left);
                    nums.push(cur->right);
                    ans[index].push_back(cur->val);
                }
                nums.pop();
            }
            index++;
            size = nums.size();
        }
        ans.pop_back();
        return ans;
    }
};

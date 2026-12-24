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
    vector<int> rightSideView(TreeNode* root) {
        if (root == nullptr) return {};

        vector<int> ans;
        queue<TreeNode*> bfs;
        bfs.push(root);

        while (bfs.empty() != true){
            ans.push_back(bfs.front()->val);
            int size = bfs.size(); 

            for (int i = 0; i < size; i++){
                if (bfs.front()->right != nullptr){
                    bfs.push(bfs.front()->right);
                }
                if (bfs.front()->left != nullptr){
                    bfs.push(bfs.front()->left);
                }
                bfs.pop();
            }
        }

        return ans;
    }
};

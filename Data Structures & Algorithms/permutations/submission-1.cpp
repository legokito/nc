class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;

        vector<int> cur_order;
        queue<int> q(nums.begin(), nums.end());

        helper(q, cur_order, ans);
        return ans;
    }

    void helper(queue<int>& q, vector<int>& cur_order, 
        vector<vector<int>>& ans) {

        int s = q.size();

        if (s == 0) {
            ans.push_back(cur_order);
            return;
        }

        int pick;
        for (int i = 0; i < s; i++) {
            pick = q.front(); q.pop();
            cur_order.push_back(pick);

            helper(q, cur_order, ans);

            cur_order.pop_back();
            q.push(pick);
        }
    }
};

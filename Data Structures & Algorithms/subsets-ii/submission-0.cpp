class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> cur;

        ranges::sort(nums);
        helper(nums, ans, cur, 0);

        return ans;
    }

    void helper(vector<int>& nums, vector<vector<int>>& ans, vector<int>& cur, int i) {
        if (i == nums.size()) {
            ans.push_back(cur);
            return;
        }

        if (cur.size() == 0 || cur.back() != nums[i]) {
            helper(nums, ans, cur, i+1);
        }

        cur.push_back(nums[i]);
        helper(nums, ans, cur, i+1);
        cur.pop_back();
    }
};

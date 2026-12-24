class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> cur;

        helper(candidates, target, 0, cur, ans);
        return ans;
    }

    void helper(
        vector<int>& candidates, 
        int target, 
        int index, 
        vector<int>& cur,
        vector<vector<int>>& ans
    ) {
        if (target == 0) {
            ans.push_back(cur);
            return;
        }

        if (index >= candidates.size()) {
            return;
        }

        if (target < 0) {
            return;
        }
        else {
            if (index > 0 && candidates[index-1] == candidates[index]) {
                cur.push_back(candidates[index]);
                helper(candidates, target - candidates[index], index + 1, cur, ans); 
                cur.pop_back();
            }
            else {
                cur.push_back(candidates[index]);
                helper(candidates, target - candidates[index], index + 1, cur, ans);
                cur.pop_back();

                helper(candidates, target, index + 1, cur, ans);        
            }

        }
    }

};

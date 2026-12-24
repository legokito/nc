class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        set<vector<int>> combinations;
        vector<int> current;
        int index = nums.size()-1;
        helper(nums, index, target, current, combinations); 
        
        vector<vector<int>> ans;
        ans.assign(combinations.begin(), combinations.end());
        return ans;
    }

    void helper(vector<int>& nums, int index, int target, vector<int>& current, set<vector<int>>& combinations){
        if (index < 0){
            return;
        }
        if (target == 0){
            combinations.insert(current);
        }
        else if (target < 0){
            return;
        }
        
        int x = nums[index];

        // case1: skip
        helper(nums, index-1, target, current, combinations);

        // case2
        current.push_back(x);
        helper(nums, index, target - x, current, combinations);
        current.pop_back();

        // case3
        current.push_back(x);
        helper(nums, index-1, target - x, current, combinations);
        current.pop_back();
    }
};

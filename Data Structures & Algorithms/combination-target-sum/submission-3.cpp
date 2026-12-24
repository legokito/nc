class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> combinations;
        vector<int> current;
        int index = nums.size()-1;
        helper(nums, index, target, current, combinations); 
        return combinations;        
    }

    void helper(vector<int>& nums, int index, int target, vector<int>& current, vector<vector<int>>& combinations){
        if (index < 0){
            return;
        }
        if (target == 0){
            combinations.push_back(current);
            return;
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
    }
};


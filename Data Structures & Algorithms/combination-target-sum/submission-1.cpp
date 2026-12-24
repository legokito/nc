class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> combinations;
        vector<int> current;
        int index = nums.size()-1;
        helper(nums, target, index, current, combinations); 

        return combinations;
    }

    void helper(vector<int>& nums, int index, int target, vector<int>>& current, vector<vector<int>& combinations){
        if (index < 0){
            break;
        }
        if (target == 0){
            combinations.push_back(current);
        }

        index--;

        // case1 
        helper(nums, index, target, current, combinations);

        // case2
        int x = nums[index];
        current.push_back(x);
        helper(nums, index, target - x, current, combinations);


    }
};


// initial solution - use hashmap with differences
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> pairs;

        for (int i = 0; i < nums.size(); i++){
            int diff = target - nums[i];
            if (pairs.find(nums[i]) != pairs.end()){
                return {pairs[nums[i]], i};
            }
            pairs[diff] = i; 
        }
    }
};

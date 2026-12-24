class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::map<int, int> pairs;

        for (int i = 0; i < nums.size(); i++){
            if (i == 0){
                pairs[target - nums[i]] = i; 
            }
            else{
                if (pairs.find(nums[i]) != pairs.end()){
                    return {pairs[nums[i]], i};
                }
                else{
                    pairs[target - nums[i]] = i; 
                }
            }
        }
    }
};

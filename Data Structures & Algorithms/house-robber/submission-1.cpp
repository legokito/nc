class Solution {
public:
    int rob(vector<int>& nums) {
        int size = nums.size();
        if (size == 1) return nums[0];

        vector<int> robbed;
        for (int i = 0; i < size; i++){
            if (i < 2){
                robbed.push_back(nums[i]);
            }
            else if (i == 2){
                robbed.push_back(nums[i] + robbed[0]);
            }
            else{
                robbed.push_back(nums[i] + max(robbed[i-2], robbed[i-3]));
            }
        }

        return max(robbed[size-1], robbed[size-2]);
    }
};

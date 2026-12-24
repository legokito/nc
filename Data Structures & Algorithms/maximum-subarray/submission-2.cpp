class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int size = nums.size();
        if (size == 1) return nums[0];

        int sum = 0;
        for (int i = 0; i < size; i++){
            if (nums[i] > sum){
                sum = nums[i];
            }
            else{
                sum += nums[i];
            }
        }

        return sum;
    }
};

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int size = nums.size();
        if (size == 1) return nums[0];

        int sum = 0;
        int ans = nums[0];
        for (int i = 0; i < size; i++){
            sum += nums[i];
            if (nums[i] > sum){
                sum = nums[i];
            }
            ans = max(ans, sum);
        }

        return ans;
    }
};

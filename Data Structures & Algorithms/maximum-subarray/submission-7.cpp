class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int size = nums.size();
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

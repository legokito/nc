class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int size = nums.size();
        int lowest, highest;
        int ans = -99;

        vector<pair<int, int>> dp(size);
        dp[0] = {nums[0], nums[0]};

        if (size == 1) return nums[0];

        for (int i = 1; i < size; i++){
            const auto& prev = dp[i-1];
            lowest = min({nums[i], nums[i] * prev.first, nums[i] * prev.second});
            highest = max({nums[i], nums[i] * prev.first, nums[i] * prev.second});

            dp[i] = {lowest, highest};

            if (highest > ans) ans = highest;
        }
        return ans;
    }
};

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int size = nums.size();
        if (size == 1) return nums[0];

        int sum = nums[0];
        for (int i = 1; i < size; i++){
            // trailing += nums[i - 1];
            // sum += nums[i];

            // while (sum - trailing > sum){
            //     sum -= trailing;
            //     trailing = 0;
            // }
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

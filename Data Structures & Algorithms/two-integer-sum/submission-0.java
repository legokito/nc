class Solution {
    public int[] twoSum(int[] nums, int target) {
        Map<Integer, Integer> seen = new HashMap<>();
        for (int i = 0; i < nums.length; i++){
            int desired = target - nums[i];
            if (seen.containsKey(desired)){
                int[] ans = new int[2];
                ans[0] = seen.get(desired);
                ans[1] = i;
                return ans;
            }
            else{
                seen.put(nums[i], i);
            }
        }
        return new int[] {0, 0};
    }
}

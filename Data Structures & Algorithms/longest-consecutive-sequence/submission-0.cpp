class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int size = nums.size();
        if (size == 0) return 0;

        sort(nums.begin(), nums.end());

        int i = 0;
        int maxSeq = 1;
        int runningSeq = 1;
        while (i < size-1){
            if (nums[i] == nums[i+1]){
                i++;
            }
            else if (nums[i] + 1 == nums[i+1]){
                runningSeq++;
                i++;
            }
            else{
                maxSeq = std::max(maxSeq, runningSeq);
                runningSeq = 1;
                i++;
            }
        }
        maxSeq = std::max(maxSeq, runningSeq);


        return maxSeq;
    }
};

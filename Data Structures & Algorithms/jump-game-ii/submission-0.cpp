class Solution {
public:
    int jump(vector<int>& nums) {
        int pos = 0;
        int count = 0;

        while (pos < nums.size()-1) {
            int jump = 0; // range: 1 - nums[pos]
            int max_reachability = 0;

            for (int i = 1; i <= nums[pos]; i++) {
                if (pos + i >= nums.size()-1) {
                    jump = i;
                    break;
                }

                int reachability = pos + i + nums[pos+i];
                if (reachability > max_reachability) {
                    max_reachability = reachability;
                    jump = i;
                }
            }

            count++;
            pos += jump;
        }
        

        return count;
    }
};

class Solution {
public:
    int findMin(vector<int> &nums) {
        if (nums.size() == 1) return nums[0];

        int lower_bound = 0;    
        int upper_bound = nums.size()-1;

        

        while (lower_bound != upper_bound){
            if (abs(upper_bound - lower_bound) == 1){
                return min(nums[upper_bound], nums[lower_bound]);
            }

            int mid = lower_bound + (upper_bound - lower_bound)/2;

            if (nums[mid] > nums[lower_bound] && nums[mid] > nums[upper_bound]){
                lower_bound = mid;
            }
            else if (nums[mid] < nums[lower_bound] && nums[mid] < nums[upper_bound]){
                // lower_bound += (mid - lower_bound + 1) / 2;
                // upper_bound -= (upper_bound - mid - 1) / 2;
                upper_bound = mid;
            }
            // else{
                // return nums[lower_bound];                
            // }

            
        }

        return nums[upper_bound];
    }
};

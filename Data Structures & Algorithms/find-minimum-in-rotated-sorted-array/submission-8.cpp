class Solution {
public:
    int findMin(vector<int> &nums) {
        int low = 0;
        int high = nums.size()-1;

        while (low < high){
            int mid = low + (high - low) / 2;

            if (nums[mid] > nums[high]){
                low = mid + 1;
            }
            else{
                high = mid;
            }

        }
        return nums[low];




        // if (nums.size() == 1) return nums[0];

        // int lower_bound = 0;    
        // int upper_bound = nums.size()-1;

        // while (lower_bound != upper_bound){
        //     if (abs(upper_bound - lower_bound) == 1){
        //         return min(nums[upper_bound], nums[lower_bound]);
        //     }

        //     int mid = lower_bound + (upper_bound - lower_bound)/2;

        //     if (nums[mid] > nums[lower_bound] && nums[mid] > nums[upper_bound]){
        //         lower_bound = mid;
        //     }
        //     else if (nums[mid] < nums[lower_bound] && nums[mid] < nums[upper_bound]){
        //         upper_bound = mid;
        //     }
        //     else {
        //         // edge case: already ascending
        //         return nums[lower_bound];                
        //     }
        // }

        // return nums[upper_bound];
    }
};

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int r_low = 0;
        int r_high = matrix.size()-1;

        while (r_low < r_high) {
            int mid = r_low + ((r_high - r_low) / 2); 

            if (matrix[mid][0] <= target && target < matrix[mid+1][0]) {
                r_low = mid;
                break;
            }
            else if (matrix[mid][0] < target) {
                r_low = mid+1;
            }
            else {
                r_high = mid-1;
            }
        }
        
        int c_low = 0;
        int c_high = matrix[0].size()-1;

        while (c_low < c_high) {
            int mid = c_low + ((c_high - c_low) / 2); 

            if (matrix[r_low][c_low] <= target && 
                target < matrix[r_low][c_low+1]) {
                c_low = mid;
                break;
            }
            else if (matrix[r_low][c_low] < target) {
                c_low = mid+1;
            }
            else {
                c_high = mid-1;
            }
        }

        if (matrix[r_low][c_low] == target) {
            return true;
        }
        return false;
    }
};

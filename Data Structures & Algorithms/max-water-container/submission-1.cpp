class Solution {
public:
    int maxArea(vector<int>& heights) {
        int low = 0;
        int high = heights.size()-1;

        int maxArea = 0;
        while (low < high){
            maxArea = max(maxArea, 
                (high-low) * std::min(heights[low], heights[high]));

            if (heights[low] < heights[high]){
                low++;
            }
            else{
                high--;
            }
        }

        return maxArea;
    }
};

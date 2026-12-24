class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        auto calc = std::max_element(heights.begin(), heights.end());       
        int maxArea = *calc;

        int size = heights.size();
        stack<int> indices; 

        for (int i = 0; i < size; i++){
            while (!indices.empty() && heights[indices.top()] > heights[i]){
                indices.pop();
            }

            if (!indices.empty()){
                int leftBound = indices.top();
                maxArea = std::max(maxArea, heights[leftBound] * (i - leftBound -1));
            }
            indices.push(i);
        }

        return maxArea;
    }
};

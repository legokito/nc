class Solution {
public:
    int trap(vector<int>& height) {
        int leftWallIndex = 0;        
        int rightWallIndex = height.size()-1;
        int water = 0;

        while (leftWallIndex + 1 < rightWallIndex){
            int leftAmt = height[leftWallIndex];
            int rightAmt = height[rightWallIndex];

            if (rightAmt < leftAmt){
                if (height[rightWallIndex-1] < rightAmt){
                    water += rightAmt - height[rightWallIndex - 1];
                    height[rightWallIndex - 1] = rightAmt;
                }
                rightWallIndex--;
            }
            else{
                if (height[leftWallIndex+1] < leftAmt){
                    water += leftAmt - height[leftWallIndex + 1];
                    height[leftWallIndex + 1] = leftAmt;
                }
                leftWallIndex++;
            }
        }
        
        return water;
    }
};
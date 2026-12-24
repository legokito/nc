class Solution {
public:
    int trap(vector<int>& height) {
        int size = height.size();
        if (size <= 2) return 0;

        int leftWall = 0;
        int rightWall = size-1;
        int area = 0;

        while (leftWall < size-1){
            if (height[leftWall] <= height[leftWall+1]){
                leftWall++;
            }
            else{
                break;
            }
        }

        while (rightWall > 1){
            if (height[rightWall] <= height[rightWall-1]){
                rightWall--;
            }
            else{
                break;
            }
        }

        while (leftWall+1 < rightWall){
            int i = 1;
            while (leftWall+i < rightWall && 
                height[leftWall] > height[leftWall+i]){
                area += height[leftWall] - height[leftWall+i];
                i++;
            }
            leftWall += i;
        }

        return area;

    }
};

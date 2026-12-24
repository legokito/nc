class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int size = nums.size();

        sort(nums.begin(), nums.end());
        set<vector<int>> output;

        for (int i = 0; i < size; i++){
            int tripleSum = 0;
            int leftIndex = i;
            int rightIndex = size-1;

            while (leftIndex < rightIndex){
                if (leftIndex == i) { leftIndex++; }
                if (rightIndex == i) { rightIndex--; }

                tripleSum = nums[i] + nums[leftIndex] + nums[rightIndex];
                if (tripleSum < 0){
                    leftIndex++;
                }
                else if (tripleSum > 0){
                    rightIndex--;
                }
                else{
                    vector<int> temp = {nums[leftIndex], 
                        nums[i], nums[rightIndex]};

                    if (!output.contains(temp)){
                        output.insert(temp);
                    }
                    
                    leftIndex++;
                    rightIndex--;
                }
            }
        }
        return vector<vector<int>>(output.begin(), output.end());
        

    }
};

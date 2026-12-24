class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int size = nums.size();

        sort(nums.begin(), nums.end());
        vector<vector<int>> output;
        unordered_set<int> indicesUsed;


        for (int i = 0; i < size; i++){
            int tripleSum = 0;
            int leftIndex = 0;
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
                    if (!(indicesUsed.contains(i) && 
                           indicesUsed.contains(leftIndex) &&   
                           indicesUsed.contains(rightIndex)  
                        )){
                            
                        output.push_back({nums[i], 
                            nums[leftIndex], nums[rightIndex]});

                        indicesUsed.insert(i);
                        indicesUsed.insert(leftIndex);
                        indicesUsed.insert(rightIndex);
                    }
                    break;
                }
            }
        }
        return output;
        

    }
};

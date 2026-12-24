class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int size = numbers.size();
        int a = 0;        
        int b = size-1;
        int sum = numbers[a] + numbers[b];

        while (sum != target){
            if (sum > target){
                b--;
            }
            else{
                a++;
            }
            sum = numbers[a] + numbers[b];
        }

        return {a+1, b+1};

    }
};

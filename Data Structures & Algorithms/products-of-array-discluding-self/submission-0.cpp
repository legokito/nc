class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int size = nums.size();
        vector<int> output(size, 1);

        int prefixProduct = 1;
        for (int i = 0; i < size; i++){
            output[i] *= prefixProduct;
            prefixProduct *= nums[i];
        }

        int suffixProduct = 1;
        for (int i = size-1; i >= 0; i--){
            output[i] *= suffixProduct;
            suffixProduct *= nums[i];
        }

        return output;
    }
};

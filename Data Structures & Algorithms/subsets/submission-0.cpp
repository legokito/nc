class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        generate(nums, 0, ans, temp);
        return ans;
    }

    void generate(vector<int>& nums, int index, vector<vector<int>>& ans, vector<int> temp){
        if (index == nums.size()){
            ans.push_back(temp);
            return;
        }
        generate(nums, index+1, ans, temp);
        temp.push_back(nums[index]);
        generate(nums, index+1, ans, temp);
    }


};

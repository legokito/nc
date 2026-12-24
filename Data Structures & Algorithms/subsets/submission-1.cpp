class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        generate(nums, 0, ans, temp);
        return ans;
    }

    void generate(vector<int>& nums, int index, vector<vector<int>>& ans, vector<int>& temp){
        ans.push_back(temp);
        for (int i = index; i < nums.size(); i++){
            temp.push_back(nums[i]);
            generate(nums, i+1, ans, temp);
            temp.pop_back();
        }
    }
};

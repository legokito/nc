class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> counts;
        vector<int> vals;
        for (int i = 0; i < nums.size(); i++){
            counts[nums[i]]++;
        }    
        for (const auto& pairs : counts){
            if (pairs.second >= k){
                vals.push_back(pairs.first);
            }
        }
        return vals;
    }
};

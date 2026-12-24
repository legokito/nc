class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> counts;
        for (int i = 0; i < nums.size(); i++){
            counts[nums[i]]++;
        }    

        priority_queue<pair<int, int>> pq;
        for (const auto& pairs : counts){
            pq.push({pairs.second, pairs.first});
        }

        vector<int> vals;
        for (int i = 0; i < k; i++){
            vals.push_back(pq.top().second);
            pq.pop();
        }
        
        return vals;
    }
};

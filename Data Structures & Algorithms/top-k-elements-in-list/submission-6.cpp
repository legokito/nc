class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // unordered_map<int, int> counts;
        // for (int i = 0; i < nums.size(); i++){
        //     counts[nums[i]]++;
        // }    

        // pq

        // priority_queue<pair<int, int>> pq;
        // for (const auto& pairs : counts){
        //     pq.push({pairs.second, pairs.first});
        // }

        // vector<int> vals;
        // for (int i = 0; i < k; i++){
        //     vals.push_back(pq.top().second);
        //     pq.pop();
        // }


        // bucket sort
        // vector<vector<int>> buckets(nums.size() + 1);
        // for (auto& [num, amt] : counts){
        //     buckets[amt].push_back(num);
        // }
        
        // vector<int> vals;
        // int found = 0;
        // for (int i = buckets.size() - 1; i >= 0 && found != k; i--){
        //     const vector<int>& bucket = buckets[i];
        //     if (bucket.empty()){
        //         continue;
        //     }  
        //     else{
        //         int x = bucket.size() - 1; 
        //         while (x >= 0 && found != k){
        //             vals.push_back(bucket[x]);
        //             x--;
        //             found++;
        //         }
        //     }
        // }





// better???

unordered_map<int, int> mp;

        for(int num : nums){
            mp[num]++;
        }


        vector<vector<int>> buckets(nums.size()+1);

        for(auto& pair : mp){
            int num = pair.first;
            int count = pair.second;

            buckets[count].push_back(num);
        }



        vector<int> result;


        for(int i = buckets.size() - 1; i >= 0; i--){
            for(int num : buckets[i]){
                result.push_back(num);

                if(result.size() == k){
                    return result;
                }
            }
        }
    return result;

    
    }
};


/*
improvements: 
min-heap - never lets heap grow beyond k length 

MAIN ONE: 
bucket sort.


*/

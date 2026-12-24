class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int size = temperatures.size();

        vector<int> ans(size);
        stack<pair<int, int>> toFind;

        toFind.push({temperatures[0], 0});     
        for (int i = 1; i < size; i++){
            while (!toFind.empty() && toFind.top().first < temperatures[i]){
                ans[toFind.top().second] = i - toFind.top().second;
                toFind.pop();
            }
            toFind.push({temperatures[i], i});
        }

        while (!toFind.empty()){
            ans[toFind.top().second] = 0;
            toFind.pop();
        }
        
        return ans;
    }
};

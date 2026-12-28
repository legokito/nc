class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        std::ranges::sort(intervals);

        vector<vector<int>> ans;
        for (int i = 0; i < intervals.size(); i++) {
            int start = intervals[i][0];
            int end = intervals[i][1];
            while (i < intervals.size()-1 && intervals[i][1] >= intervals[i+1][0]) {
                i++;
                end = max(end, intervals[i][1]);
            }

            ans.push_back({start, end});
        }

        return ans;
    }
};

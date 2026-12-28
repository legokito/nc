class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        std::ranges::sort(intervals);
        
        int count = 0;
        int end = intervals[0][1];

        for (int i = 1; i < intervals.size(); i++) {
            if (end <= intervals[i][0]) {
                end = intervals[i][1];
            }
            else {
                end = min(intervals[i][1], end);
                count++;
            }
        }

        return count;
    }
};
        // std::ranges::sort(intervals);

        // int count = 0;
        // for (int i = 0; i + 1 < intervals.size(); i++) {
        //     int start = intervals[i][0];
        //     int end = intervals[i][1];
        //     while (i + 1 < intervals.size() && end > intervals[i+1][0]) {
        //         end = min(end, intervals[i+1][1]);
        //         count++;
        //         i++;
        //     }
        // }   
        // return count;
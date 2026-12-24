// class Solution {
// public:
//     vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
//         int size = intervals.size();
//         int a = newInterval[0];
//         int b = newInterval[1];
//         int low;
//         int high;

//         vector<vector<int>> result;

//         if (size == 0){
//             intervals.push_back(newInterval);
//             return intervals;
//         }
//         if (a > intervals[size-1][1]){
//             intervals.push_back(newInterval);
//             return intervals;
//         }

//         int i = 0;
//         while (i < size){
//             if (a < intervals[i][1] && b < intervals[i][0]){
//                 intervals.insert(intervals.begin() + i, {a,b});
//                 break;
//             }
//             else if (a <= intervals[i][1]){
//                 intervals[i][0] = min(a, intervals[i][0]);
//                 intervals[i][1] = max(b, intervals[i][1]);
//                 break;
//             }
//             i++;
//         }

//         while (i < size-1){
//             if (intervals[i][1] >= intervals[i+1][0]){
//                 intervals[i][1] = max(intervals[i][1], intervals[i+1][1]);
//                 intervals.erase(intervals.begin() + i+1);
//             }
//             else{
//                 break;
//             }
//             size--;
//         }

//         return intervals;
//     }
// };

class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int size = intervals.size();
        int a = newInterval[0];
        int b = newInterval[1];

        if (size == 0) {
            intervals.push_back(newInterval);
            return intervals;
        }

        if (a > intervals[size - 1][1]) {
            intervals.push_back(newInterval);
            return intervals;
        }

        int i = 0;

        while (i < size) {
            if (a < intervals[i][1] && b < intervals[i][0]) {
                intervals.insert(intervals.begin() + i, {a, b});
                return intervals;
            }
            else if (a <= intervals[i][1]) {
                intervals[i][0] = min(a, intervals[i][0]);
                intervals[i][1] = max(b, intervals[i][1]);
                break;
            }
            i++;
        }

        vector<vector<int>> result;

        for (int j = 0; j < i; j++) {
            result.push_back(intervals[j]);
        }

        result.push_back(intervals[i]);

        int j = i + 1;
        while (j < size) {
            if (result.back()[1] >= intervals[j][0]) {
                result.back()[1] = max(result.back()[1], intervals[j][1]);
            }
            else {
                result.push_back(intervals[j]);
            }
            j++;
        }

        return result;
    }
};
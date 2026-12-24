class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<std::array<int, 3>, vector<std::array<int, 3>> , greater<std::array<int, 3>>> pq;

        for (int i = 0; i < points.size(); i++){
            pq.push({points[i][0] * points[i][0] + points[i][1] * points[i][1],
                points[i][0], points[i][1]});
        }

        vector<vector<int>> output;

        int i = 0;
        while (i++ < k){
            output.push_back({pq.top()[1], pq.top()[2]}); pq.pop();
        }

        return output;
    }
};

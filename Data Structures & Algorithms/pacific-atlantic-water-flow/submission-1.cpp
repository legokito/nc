class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int rows = heights.size(); 
        int cols = heights[0].size();

        vector<vector<bool>> pacific(rows, vector<bool>(cols, false));
        vector<vector<bool>> atlantic(rows, vector<bool>(cols, false));

        for (int r = 0; r < rows; r++) {
            pacific[r][0] = true;
            atlantic[r][cols-1] = true;
        }
        for (int c = 0; c < cols; c++) {
            pacific[0][c] = true;
            atlantic[rows-1][c] = true;
        }

        explore(pacific, heights);
        explore(atlantic, heights);

        vector<vector<int>> intersection;
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (pacific[r][c] && atlantic[r][c]) {
                    intersection.push_back({r, c});
                }
            }
        }

        return intersection;
    }

    void explore(vector<vector<bool>>& visited, vector<vector<int>>& heights) {
        int rows = heights.size(); 
        int cols = heights[0].size();

        queue<vector<int>> q;
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (visited[r][c]) {
                    q.push({r, c});
                }
            }
        }

        while (!q.empty()) {
            vector<int> cur = q.front(); q.pop();
            
            constexpr int DIRS[5] = {-1, 0, 1, 0, -1};
            for (int i = 0; i < 4; i++) {
                int r = cur[0] + DIRS[i]; 
                int c = cur[1] + DIRS[i+1];

                if (r < 0 || r >= rows || c < 0 || c >= cols || visited[r][c] ||
                    heights[cur[0]][cur[1]] > heights[r][c]) {
                    continue;
                }

                q.push({r, c}); 
                visited[r][c] = true;
            }
        }
    } 
};

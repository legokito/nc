class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int INF = 2147483647;

        queue<pair<int, int>> coords;

        int r = grid.size();
        int c = grid[0].size();

        for (int i = 0; i < r; i++){
            for (int j = 0; j < c; j++){
                if (grid[i][j] == 0) coords.push({i, j});
            }
        }

        int val = 1;
        while (!coords.empty()){
            int size = coords.size();
            for (int iter = 0; iter < size; iter++){
                auto [i, j] = coords.front();
                coords.pop();

                if (i-1 >= 0 && grid[i-1][j] == INF) {grid[i-1][j] = val; coords.push({i-1, j});}
                if (i+1 < r && grid[i+1][j] == INF) {grid[i+1][j] = val;  coords.push({i+1, j});}
                if (j-1 >= 0 && grid[i][j-1] == INF) {grid[i][j-1] = val;  coords.push({i, j-1});}
                if (j+1 < c && grid[i][j+1] == INF) {grid[i][j+1] = val;  coords.push({i, j+1});}
            }
            val++;
        }
    }
};

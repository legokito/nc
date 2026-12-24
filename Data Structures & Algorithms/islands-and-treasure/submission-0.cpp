class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int INF = 2147483647;

        int val = 0;
        bool foundVal = false;

        int r = grid.size();
        int c = grid[0].size();
        do {
            foundVal = false;
            for (int i = 0; i < r; i++){
                for (int j = 0; j < c; j++){
                    if (grid[i][j] != INF) continue;

                    if (i-1 >= 0 && grid[i-1][j] == val) grid[i][j] = val+1; foundVal = true; 
                    if (i+1 < r && grid[i+1][j] == val) grid[i][j] = val+1; foundVal = true; 
                    if (j-1 >= 0 && grid[i][j-1] == val) grid[i][j] = val+1; foundVal = true; 
                    if (j+1 < c && grid[i][j+1] == val) grid[i][j] = val+1; foundVal = true; 
                }
            }
            val++;
        } while (foundVal);
    }
};

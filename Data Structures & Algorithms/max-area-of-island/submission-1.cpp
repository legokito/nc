class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int max = 0;
        int counter = 0;
        for (int r = 0; r < grid.size(); r++){
            for (int c = 0; c < grid[0].size(); c++){
                if (grid[r][c] == 1){
                    counter = discoverIsland(grid, r, c);
                    max = (counter > max) ? counter : max;
                }
            }
        }    
        return max;
    }
    
    int discoverIsland(vector<vector<int>>& grid, int r, int c){
        if (r >= 0 && r < grid.size() && 
            c >= 0 && c < grid[0].size() && 
            grid[r][c] == 1){

            grid[r][c] = 0;
            return 1 + 
               discoverIsland(grid, r + 1, c) +
               discoverIsland(grid, r - 1, c) +
               discoverIsland(grid, r, c + 1) +
               discoverIsland(grid, r, c - 1);

        }
        return 0;
    }
};

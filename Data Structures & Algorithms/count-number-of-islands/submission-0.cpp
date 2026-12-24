class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        set<pair<int, int>> visited;
        int islands = 0;
        for (int r = 0; r < grid.size(); r++){
            for (int c = 0; c < grid[0].size(); c++){
                if (grid[r][c] == '1' && !visited.contains({r, c})){
                    islands++;
                    visited.insert({r, c});
                    helper(grid, r, c, visited);
                }
                else{
                    continue;
                }
            }
        }
        return islands;
    }

    void helper(vector<vector<char>>& grid, int r, int c, 
                set<pair<int, int>>& visited){
        int rSize = grid.size(); 
        int cSize = grid[0].size();
        
        if (r + 1 < rSize){
            if (grid[r+1][c] == '1' && !visited.contains({r+1, c})){
                visited.insert({r+1, c});
                helper(grid, r+1, c, visited);
            }
        }
        if (c + 1 < cSize){
            if (grid[r][c+1] == '1' && !visited.contains({r, c+1})){
                visited.insert({r, c+1});
                helper(grid, r, c+1, visited);
            }
        }
        if (r - 1 >= 0){
            if (grid[r-1][c] == '1' && !visited.contains({r-1, c})){
                visited.insert({r-1, c});
                helper(grid, r-1, c, visited);
            }
        }
        if (c - 1 >= 0){
            if (grid[r][c-1] == '1' && !visited.contains({r, c-1})){
                visited.insert({r, c-1});
                helper(grid, r, c-1, visited);
            }
        }
    }


};

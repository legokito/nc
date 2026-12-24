class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        // iterate through and look for a 1 - if so return -1, otherwise return count.
        queue<int> r_vals;
        queue<int> c_vals;
        bool allDone = true;
        int count = 0;

        // find starting rotten fruit
        for (int r = 0; r < grid.size(); r++){
            for (int c = 0; c < grid[0].size(); c++){
                if (grid[r][c] == 2){
                    r_vals.push(r);
                    c_vals.push(c);
                }        
                if (grid[r][c] == 1){
                    allDone = false;
                }
            }
        }

        if (allDone == true) return 0;

        // while loop
        while (r_vals.empty() == false){
            for (int i = 0; i < r_vals.size(); i++){
                int r = r_vals.front();
                int c = c_vals.front();
                r_vals.pop();
                c_vals.pop();

                updateNeighbors(grid, r, c, r_vals, c_vals);
            }
            count++;
        }

        // find ending condition
        for (int r = 0; r < grid.size(); r++){
            for (int c = 0; c < grid[0].size(); c++){
                if (grid[r][c] == 1){
                    return -1;
                }        
            }
        }

        if (count != 0) count--;

        return count;
    }

    void updateNeighbors(vector<vector<int>>& grid, int& r, int& c, queue<int>& r_vals, queue<int>& c_vals){
        int rows = grid.size();
        int cols = grid[0].size();

        if (r != rows-1){
            if (grid[r+1][c] == 1){
                grid[r+1][c] = 2;
                r_vals.push(r+1);
                c_vals.push(c);
            } 
        }
        if (r != 0){
            if (grid[r-1][c] == 1){
                grid[r-1][c] = 2;
                r_vals.push(r-1);
                c_vals.push(c);
            } 
        } 
        if (c != cols-1){
            if (grid[r][c+1] == 1){
                grid[r][c+1] = 2;
                r_vals.push(r);
                c_vals.push(c+1);
            } 
        
        }
        if (c != 0){
            if (grid[r][c-1] == 1){
                grid[r][c-1] = 2;
                r_vals.push(r);
                c_vals.push(c-1);
            } 
        }
    }
};

class Solution {
private:
    bool check(int i, int j, vector<vector<int>>& grid,
               vector<vector<bool>>& visited, int& size) {

        int n = grid.size();
        int m = grid[0].size();

        if(i >= n || i < 0 || j >= m || j < 0) {
            return false;
        }

        if(grid[i][j] == 0) return true;
        if(visited[i][j]) return true;

        visited[i][j] = true;
        size++;

        bool up = check(i - 1, j, grid, visited, size);
        bool down = check(i + 1, j, grid, visited, size);
        bool right = check(i, j + 1, grid, visited, size);
        bool left = check(i, j - 1, grid, visited, size);

        return left && right && up && down;
    }

public:
    int numEnclaves(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        vector<vector<bool>> visited(n, vector<bool>(m, false));

        int count = 0;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(grid[i][j] == 1 && !visited[i][j]) {

                    int size = 0;

                    if(check(i, j, grid, visited, size)) {
                        count += size;
                    }
                }
            }
        }

        return count;
    }
};
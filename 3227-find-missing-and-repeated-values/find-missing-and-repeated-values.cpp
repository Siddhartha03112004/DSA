class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid.size();

        int repeated = -1;
        int missing = -1;

        unordered_map<int, int> mpp;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                mpp[grid[i][j]]++;
            }
        }

        for (int i = 0; i <= n * m; i++) {
            if (mpp[i] == 0)
                missing = i;
            if (mpp[i] == 2)
                repeated = i;
        }
        return {repeated, missing};
    }
};
class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        vector<int> ans;
        int n = matrix.size();
        int m = matrix[0].size();

        vector<int> row(n, 0);
        vector<int> col(m, INT_MIN);

        for (int i = 0; i < n; i++) {
            int mini = INT_MAX;

            for (int j = 0; j < m; j++) {
                if (matrix[i][j] < mini) {
                    mini = matrix[i][j];
                    row[i] = mini;
                }

                if (matrix[i][j] > col[j]) {
                    col[j] = matrix[i][j];
                }
            }
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (matrix[i][j] == row[i] && matrix[i][j] == col[j]) {
                    ans.push_back(matrix[i][j]);
                }
            }
        }

        return ans;
    }
};
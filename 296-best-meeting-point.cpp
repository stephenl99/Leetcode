class Solution {
public:
    int minTotalDistance(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<int> row(m + 1, 0);
        vector<int> col(n + 1, 0);
        int cost = 0;
        int end_cost = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    row[i + 1]++;
                    col[j + 1]++;
                    cost += i + j;
                    end_cost += i + (n - 1 - j);
                }
            }
        }
        for (int i = 1; i < m + 1; i++) {
            row[i] += row[i - 1];
        }
        for (int j = 1; j < n + 1; j++) {
            col[j] += col[j - 1];
        }
        int cost_diff = cost - end_cost;
        int min_cost = cost;
        for (int i = 0; i < m; i++) {
            if (i != 0) {
                cost += row[i] - (row[m] - row[i]);
            }
            for (int j = 0; j < n; j++) {
                if (j != 0) {
                    cost += col[j] - (col[n] - col[j]);
                }
                min_cost = min(cost, min_cost);
            }
            cost += cost_diff;
        }
        return min_cost;
    }
};
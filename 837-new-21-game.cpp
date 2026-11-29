class Solution {
public:
    double new21Game(int n, int k, int maxPts) {
        vector<double> dp(k + maxPts);

        for (int i = k; i < dp.size(); i++) {
            dp[i] = (i <= n ? 1.0 : 0.0);
        }

        double window = 0;
        for (int i = k; i < k + maxPts; i++) {
            window += dp[i];
        }

        for (int i = k - 1; i >= 0; i--) {
            dp[i] = window / maxPts;
            window += dp[i] - dp[i + maxPts];
        }

        return dp[0];
    }
};
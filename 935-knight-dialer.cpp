class Solution {
public:
    int knightDialer(int n) {
        long long mod = 1e9 + 7;
        vector<long long> dp(10, 1);
        vector<vector<int>> partners = {{4, 6}, {6, 8}, {7, 9}, {4, 8}, {0, 3, 9}, {}, {0, 1, 7}, {2, 6}, {1, 3}, {2, 4}};
        for (int i = 0; i < n - 1; i++) {
            vector<long long> temp(10, 0);
            for (int j = 0; j < 10; j++) {
                for (int partner : partners[j]) {
                    temp[partner] = (temp[partner] + dp[j]) % mod;
                }
            }
            dp = temp;
        }
        long long ans = 0;
        for (long long i : dp) {
            ans += i % mod;
        }
        return ans % mod;
    }
};
/**
 * // This is Sea's API interface.
 * // You should not implement it, or speculate about its implementation
 * class Sea {
 *   public:
 *     bool hasShips(vector<int> topRight, vector<int> bottomLeft);
 * };
 */

class Solution {
    int solve(Sea& sea, vector<int> bottomLeft, vector<int> topRight) {
        int h_dist = topRight[0] - bottomLeft[0];
        int v_dist = topRight[1] - bottomLeft[1];
        int h_mid = bottomLeft[0] + (h_dist) / 2;
        int v_mid = bottomLeft[1] + (v_dist) / 2;
        if (h_dist < 0 || v_dist < 0) {
            return 0;
        }
        int count = sea.hasShips(topRight, bottomLeft);
        if (!count) {
            return 0;
        }
        if (h_dist == 0 && v_dist == 0) {
            return count;
        }
        // Bottom-left
vector<vector<vector<int>>> quads = {{bottomLeft, {h_mid, v_mid}},
{{h_mid + 1, bottomLeft[1]}, {topRight[0], v_mid}},
{{bottomLeft[0], v_mid + 1}, {h_mid, topRight[1]}},
{{h_mid + 1, v_mid + 1}, topRight}};


        return solve(sea, quads[0][0], quads[0][1]) + solve(sea, quads[1][0], quads[1][1]) + solve(sea, quads[2][0], quads[2][1]) + solve(sea, quads[3][0], quads[3][1]);

    }
public:
    int countShips(Sea sea, vector<int> topRight, vector<int> bottomLeft) {
        return solve(sea, bottomLeft, topRight);

    }
};
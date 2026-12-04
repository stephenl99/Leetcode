/**
 * // This is Sea's API interface.
 * // You should not implement it, or speculate about its implementation
 * class Sea {
 *   public:
 *     bool hasShips(vector<int> topRight, vector<int> bottomLeft);
 * };
 */

class Solution {
public:
    int solve(Sea& sea, vector<vector<int>>& pair) {
        return solve(sea, pair[0], pair[1]);
    }
    int solve(Sea& sea, vector<int>& topRight, vector<int>& bottomLeft) {
        if (topRight[0] < bottomLeft[0] || topRight[1] < bottomLeft[1] 
| !sea.hasShips(topRight, bottomLeft)) {
            return 0;
        }
        if (topRight == bottomLeft) {
            return 1;
        }
        int mid_h = bottomLeft[0] + (topRight[0] - bottomLeft[0]) / 2;
        int mid_v = bottomLeft[1] + (topRight[1] - bottomLeft[1]) / 2;
        vector<vector<vector<int>>> quad = {{{mid_h, mid_v}, bottomLeft}, {{topRight[0], mid_v}, {mid_h + 1, bottomLeft[1]}}, {topRight, {mid_h + 1, mid_v + 1}}, {{mid_h, topRight[1]}, {bottomLeft[0], mid_v + 1}}};
        int count = 0;
        for (auto& qua : quad) {
            count += solve(sea, qua);
        }
        return count;
    }
    int countShips(Sea& sea, vector<int> topRight, vector<int> bottomLeft) {
        return solve(sea, topRight, bottomLeft);
    }
};
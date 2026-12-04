class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans = {intervals[0]};
        for (int i = 1; i < intervals.size(); i++) {
            vector<int>& prev = ans.back();
            vector<int>& curr = intervals[i];
            if (prev[1] < curr[0]) {
                ans.push_back(curr);
                continue;
            } else {
                prev[1] = max(prev[1], curr[1]);
            }
        }
        return ans;
    }
};
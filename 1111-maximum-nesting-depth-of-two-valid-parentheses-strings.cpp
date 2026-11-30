class Solution {
public:
    vector<int> maxDepthAfterSplit(string seq) {
        stack<pair<int, int>> sta;
        vector<int> ans(seq.size());
        for (int i = 0; i < seq.size(); i++) {
            if (seq[i] == '(') {
                if (sta.empty()) {
                    sta.push(pair(i, 0));
                } else {
                    sta.push(pair(i, !sta.top().second));
                }
            } else {
                int curr = sta.top().second;
                ans[sta.top().first] = curr;
                ans[i] = curr;
                sta.pop();
            }
        }
        return ans;
    }
};
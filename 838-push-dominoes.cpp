class Solution {
public:
    string pushDominoes(string dominoes) {
        vector<pair<int, char>> indices;
        char prev = 'I';
        string ans = dominoes;
        for (int i = 0; i < dominoes.size(); i++) {
            if (dominoes[i] != '.') {
                indices.push_back(pair(i, dominoes[i]));
            }
        }
        if (indices.size() == 0) {
            return dominoes;
        }
        pair<int, char> previous;
        bool is_defined;
        int index = 0;
        for (int i = 0; i < dominoes.size(); i++) {
            if (index < indices.size() && i == indices[index].first) {
                previous = indices[index];
                is_defined = true;
                index++;
                continue;
            }
            int left_dist = INT_MAX;
            int right_dist = INT_MAX;
            if (is_defined && previous.second == 'R') {
                right_dist = i - previous.first;
            }
            if (index < indices.size() && indices[index].second == 'L') {
                left_dist = indices[index].first - i;
            }
            if (left_dist < right_dist) {
                ans[i] = 'L';
            } else if (right_dist < left_dist) {
                ans[i] = 'R';
            } else {
                ans[i] = '.';
            }
        }
        return ans;

    }
};
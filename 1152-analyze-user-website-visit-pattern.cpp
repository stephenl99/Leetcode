struct VectorStringHash {
    std::size_t operator()(const std::vector<std::string>& vec) const noexcept {
        std::size_t seed = vec.size();
        std::hash<std::string> hasher;
        for (const auto& str : vec) {
            seed ^= hasher(str) + 0x9e3779b9 + (seed << 6) + (seed >> 2);
        }
        return seed;
    }
};
class Solution {
public:
    vector<string> mostVisitedPattern(vector<string>& username, vector<int>& timestamp, vector<string>& website) {
        int n = website.size();
        unordered_map<string, vector<pair<int, string>>> usermap;
        for (int i = 0; i < n; i++) {
            usermap[username[i]].push_back(pair(timestamp[i], website[i]));
        }
        unordered_map<vector<string>, unordered_set<string>, VectorStringHash> counts;
        for (const auto& [key, vall] : usermap) {
            auto val = vall;
            if (val.size() < 3) {
                continue;
            }
            sort(val.begin(), val.end());
            for (int i = 0; i < val.size() - 2; i++) {
                for (int j = i + 1; j < val.size() - 1; j++) {
                    for (int k = j + 1; k < val.size(); k++) {
                        if (val[i].first < val[j].first && val[j].first < val[k].first) {
                            vector<string> vec = {val[i].second, val[j].second, val[k].second};
                            counts[vec].insert(key);
                        }
                    }
                }
            }
        }
        int maxx = 0;
        vector<string> max_string;
        for (const auto& [key, vall] : counts) {
            int val = vall.size();
            if (val > maxx || val == maxx && key < max_string) {
                maxx = val;
                max_string = key;
            }
        }
        return max_string;

    }
};
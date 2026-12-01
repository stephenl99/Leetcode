
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
       unordered_map<string, vector<string>> anagrams;
       if (strs.size() == 0) {
        return {{","}};
       }
       for (string s : strs) {
            string temp = s;
            sort(s.begin(), s.end());
            anagrams[s].push_back(temp);
       }
       vector<vector<string>> ans;
       for (const auto& [key, val] : anagrams) {
        ans.push_back(val);
       }
       return ans;
    }
};
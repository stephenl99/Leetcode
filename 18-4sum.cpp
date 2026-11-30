class Solution {
std::string serialize(const std::vector<int>& vec) {
    if (vec.empty()) return "";

    std::ostringstream oss;
    for (size_t i = 0; i < vec.size(); ++i) {
        if (i > 0) oss << ',';
        oss << vec[i];
    }
    return oss.str();
}

// Deserialize CSV string back to vector<int>
std::vector<int> deserialize(const std::string& csv) {
    std::vector<int> vec;
    if (csv.empty()) return vec;

    std::istringstream iss(csv);
    std::string token;

    while (std::getline(iss, token, ',')) {
        if (!token.empty()) {
            vec.push_back(std::stoi(token));
        }
    }
    return vec;
}
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
       sort(nums.begin(), nums.end());
       unordered_set<string> set;
       vector<vector<int>> ans;
       for (int i = 0; i < nums.size(); i++) {
        for (int j = i + 1; j < nums.size(); j++) {
            int k = j + 1;
            int l = nums.size() - 1;
            while (k < l) {
                long long sum = 0;
                sum += nums[i];
                sum += nums[j];
                sum += nums[k];
                sum += nums[l];
                if (sum == target) {  
                    auto vec = {nums[i], nums[j], nums[k], nums[l]};
                    set.insert(serialize(vec));
                    l--;
                } else if (sum > target) {
                    l--;
                } else {
                    k++;
                }
            }
        }
       } 
       for (auto stri : set) {
        ans.push_back(deserialize(stri));
       }
       return ans;
    }
};
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int left_ = 0;
        int right_ = nums.size() - 1;
        while (left_ < right_) {
            int mid = left_ + (right_ - left_) / 2;
            if (nums[mid] == 0) {
                left_ = mid;
                break;
            }
            if (nums[mid] > 0) {
                right_ = mid - 1;
            } else {
                left_ = mid + 1;
            }
        }
        int start = left_;
        if (nums[start] < 0 && start != nums.size() - 1) {
            if (abs(nums[start]) > abs(nums[start + 1])) {
                start++;
            }
        } else if (nums[start] > 0 && start != 0) {
            if (abs(nums[start]) > abs(nums[start - 1])) {
                start--;
            }
        }
        int curr = start;
        vector<int> ans(nums.size());
        int left = start - 1;
        int right = start + 1;
        ans[0] = pow(nums[start], 2);
        for (int i = 1; i < nums.size(); i++) {
            bool is_right = true;
            if (right > nums.size() - 1) {
                is_right = false;
            } else if (left >= 0) {
                if (abs(nums[right]) > abs(nums[left])) {
                    is_right = false;
                }
            }
            if (is_right) {
                ans[i] = pow(nums[right], 2);
                right++;
            } else {
                ans[i] = pow(nums[left], 2);
                left--;
            }
        }
        return ans;
    }
};
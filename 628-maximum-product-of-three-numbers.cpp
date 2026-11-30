class Solution {
public:
    int maximumProduct(vector<int>& nums) {
       sort(nums.begin(), nums.end());
       int n = nums.size();
       int prod = 1;
       if (nums.size() <= 3) {
        for (int num : nums) {
            prod *= num;
        }
        return prod;
       } 
       else if (nums[n - 3] > 0) {
        return max(nums[n - 3] * nums[n - 2] * nums[n - 1], nums[0] * nums[1] * nums[n - 1]);
       } else if (nums[n - 1] > 0) {
        return nums[n - 1] * nums[0] * nums[1];
       } else {
        return nums[n - 3] * nums[n - 2] * nums[n - 1];
       }
    }
};
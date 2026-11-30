class Solution {
public:
    int maximumMatchingIndices(vector<int>& nums1, vector<int>& nums2) {
       int maximum = 0;
       int n = nums1.size();
       for (int shift = 0; shift < n; shift++) {
            int count = 0;
            for (int i = 0; i < n; i++) {
                if (nums2[(i + shift) % n] == nums1[i]) {
                    count++;
                }
            }
            maximum = max(maximum, count);
       }  
       return maximum;
    }
};
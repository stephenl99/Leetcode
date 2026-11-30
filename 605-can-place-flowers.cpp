class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        set<int> indices;
        for (int i = 0; i < flowerbed.size(); i++) {
            if (flowerbed[i] == 0 && (i == 0 || flowerbed[i - 1] == 0) && (i == flowerbed.size() - 1 || flowerbed[i + 1] == 0)) {
                indices.insert(i);
            }
        }
        int count = 0;
        unordered_set<int> used;
        for (int index : indices) {
            if (!used.contains(index - 1)) {
                count++;
                used.insert(index);
            }
        }
        return count >= n;
    }
};
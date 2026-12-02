class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<double, vector<int>>> pq;
        for (vector<int> point : points) {
            double dist = sqrt(pow(point[0], 2) + pow(point[1], 2));
            pq.push(pair(dist, point));
            while (pq.size() > k) {
                pq.pop();
            }
        }
        vector<vector<int>> ans(pq.size());
        int index = 0;
        while (!pq.empty()) {
            ans[index] = pq.top().second;
            pq.pop();
            index++;
        }
        return ans;
    }
};
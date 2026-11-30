class Solution {
public:
    int minMeetingRooms(vector<vector<int>>& intervals) {
       map<int, int> score;
       for (auto& interval : intervals) {
        score[interval[0]]++;
        score[interval[1]]--;
       }
       int maxs = 0;
       int count = 0;
       for (auto& pair : score) {
            count += pair.second;
            maxs = max(maxs, count);
       }
       return maxs;
    }
};
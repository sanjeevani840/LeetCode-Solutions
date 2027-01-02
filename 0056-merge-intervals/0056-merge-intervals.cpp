class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
     int n = intervals.size();
        if (n <= 1) return intervals;
 
        // Sort intervals based on start times
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> result;
 
        for (int i = 0; i < n; i++) {
            // If result is empty or current interval does not overlap with the last one
            if (result.empty() || result.back()[1] < intervals[i][0]) {
                result.push_back(intervals[i]);
            } 
            // If there is an overlap, merge by updating the end time of the last interval
            else {
                result.back()[1] = max(result.back()[1], intervals[i][1]);
            }
        }
        return result;
    }
};
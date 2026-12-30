
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

        // Sort intervals by starting time
        sort(intervals.begin(), intervals.end());

        vector<vector<int>> ans;

        for (auto interval : intervals) {

            // If no overlap, add a new interval
            if (ans.empty() || ans.back()[1] < interval[0]) {
                ans.push_back(interval);
            }

            // If overlap, merge intervals
            else {
                ans.back()[1] = max(ans.back()[1], interval[1]);
            }
        }

        return ans;
    }
};


class Solution {
public:
    void solve(vector<int>& candidates, int target,
               int start, vector<int>& current,
               vector<vector<int>>& ans) {

        if (target == 0) {
            ans.push_back(current);
            return;
        }

        for (int i = start; i < candidates.size(); i++) {

            // Skip duplicates at the same recursion level
            if (i > start && candidates[i] == candidates[i - 1]) {
                continue;
            }

            // No need to continue if number is too large
            if (candidates[i] > target) {
                break;
            }

            current.push_back(candidates[i]);

            // i + 1 ensures each element is used only once
            solve(candidates, target - candidates[i],
                  i + 1, current, ans);

            // Backtrack
            current.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(
        vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        vector<int> current;

        sort(candidates.begin(), candidates.end());

        solve(candidates, target, 0, current, ans);

        return ans;
    }
};

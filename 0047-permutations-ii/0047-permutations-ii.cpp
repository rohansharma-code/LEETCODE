
class Solution {
public:
    void solve(vector<int>& nums,
               vector<bool>& used,
               vector<int>& current,
               vector<vector<int>>& ans) {

        if (current.size() == nums.size()) {
            ans.push_back(current);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {

            // Skip already used elements
            if (used[i]) {
                continue;
            }

            // Skip duplicates at the same recursion level
            if (i > 0 && nums[i] == nums[i - 1]
                && !used[i - 1]) {
                continue;
            }

            // Choose
            used[i] = true;
            current.push_back(nums[i]);

            // Explore
            solve(nums, used, current, ans);

            // Backtrack
            current.pop_back();
            used[i] = false;
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {

        vector<vector<int>> ans;
        vector<int> current;
        vector<bool> used(nums.size(), false);

        sort(nums.begin(), nums.end());

        solve(nums, used, current, ans);

        return ans;
    }
};

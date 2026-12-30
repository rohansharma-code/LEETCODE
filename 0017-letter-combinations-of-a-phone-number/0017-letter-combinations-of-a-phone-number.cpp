
class Solution {
public:
    vector<string> letterCombinations(string digits) {

        if (digits.empty()) {
            return {};
        }

        vector<string> keypad = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        vector<string> result;
        string current = "";

        function<void(int)> backtrack = [&](int index) {

            // Base case
            if (index == digits.size()) {
                result.push_back(current);
                return;
            }

            // Get letters for current digit
            string letters = keypad[digits[index] - '0'];

            for (char ch : letters) {

                current.push_back(ch);

                backtrack(index + 1);

                // Backtrack
                current.pop_back();
            }
        };

        backtrack(0);

        return result;
    }
};

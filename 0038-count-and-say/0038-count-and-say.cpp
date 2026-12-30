
class Solution {
public:
    string countAndSay(int n) {
        string result = "1";

        for (int i = 2; i <= n; i++) {
            string next = "";

            int j = 0;

            while (j < result.size()) {
                int count = 1;

                // Count consecutive identical characters
                while (j + 1 < result.size() &&
                       result[j] == result[j + 1]) {
                    count++;
                    j++;
                }

                // Add count and character
                next += to_string(count);
                next += result[j];

                j++;
            }

            result = next;
        }

        return result;
    }
};

class Solution {
public:
    int myAtoi(string s) {

        int i = 0;
        int n = s.length();

        // Step 1: Skip leading spaces
        while (i < n && s[i] == ' ') {
            i++;
        }

        // Step 2: Check sign
        int sign = 1;

        if (i < n && (s[i] == '+' || s[i] == '-')) {
            if (s[i] == '-') {
                sign = -1;
            }
            i++;
        }

        // Step 3: Convert digits
        long long num = 0;

        while (i < n && isdigit(s[i])) {

            int digit = s[i] - '0';

            num = num * 10 + digit;

            // Step 4: Check overflow
            if (num * sign > INT_MAX) {
                return INT_MAX;
            }

            if (num * sign < INT_MIN) {
                return INT_MIN;
            }

            i++;
        }

        return (int)(num * sign);
    }
};
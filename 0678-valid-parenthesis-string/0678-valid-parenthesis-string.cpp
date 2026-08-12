class Solution {
public:
    int t[101][101];

    bool solve(int idx, int open, string &s, int n) {

        // Base case
        if (idx == n) {
            return open == 0;
        }

        // Memoized result
        if (t[idx][open] != -1) {
            return t[idx][open];
        }

        bool isValid = false;

        if (s[idx] == '*') {

            // '*' -> '('
            isValid |= solve(idx + 1, open + 1, s, n);

            // '*' -> ''
            isValid |= solve(idx + 1, open, s, n);

            // '*' -> ')'
            if (open > 0) {
                isValid |= solve(idx + 1, open - 1, s, n);
            }

        }
        else if (s[idx] == '(') {

            // '(' increases open count
            isValid |= solve(idx + 1, open + 1, s, n);

        }
        else { // ')'

            // ')' can only be used if there is an open '('
            if (open > 0) {
                isValid |= solve(idx + 1, open - 1, s, n);
            }
        }

        return t[idx][open] = isValid;
    }

    bool checkValidString(string s) {
        int n = s.length();

        memset(t, -1, sizeof(t));

        return solve(0, 0, s, n);
    }
};
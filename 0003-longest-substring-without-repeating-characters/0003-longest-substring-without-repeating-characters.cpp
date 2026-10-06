class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<bool> vis(256, false);

        int left = 0;
        int right = 0;
        int res = 0;

        while (right < s.length()) {

            while (vis[s[right]]) {
                vis[s[left]] = false;
                left++;
            }

            vis[s[right]] = true;

            res = max(res, right - left + 1);

            right++;
        }

        return res;
    }
};
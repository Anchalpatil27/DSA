class Solution {
public:
    int compress(vector<char>& chars) {
        int i = 0;
        int ansIndex = 0;
        int n = chars.size();

        while(i < n) {
            int j = i + 1;

            // Find the group of consecutive same characters
            while(j < n && chars[i] == chars[j]) {
                j++;
            }

            // Store the character
            chars[ansIndex++] = chars[i];

            // Calculate frequency
            int count = j - i;

            // Store frequency if greater than 1
            if(count > 1) {
                string cnt = to_string(count);

                for(char ch : cnt) {
                    chars[ansIndex++] = ch;
                }
            }

            // Move to the next group
            i = j;
        }

        return ansIndex;
    }
};
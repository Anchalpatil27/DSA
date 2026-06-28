class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {

        // Store all words in a hash set for O(1) lookup
        unordered_set<string> st(wordList.begin(), wordList.end());

        // If the target word is not present, transformation is impossible
        if(st.find(endWord) == st.end())
            return 0;

        // Queue stores {currentWord, currentLength}
        queue<pair<string,int>> q;

        // Start BFS from the beginWord
        // Length starts from 1 because beginWord itself is counted
        q.push({beginWord,1});

        // Mark beginWord as visited
        st.erase(beginWord);

        // Perform BFS
        while(!q.empty()){

            // Get the front word and its transformation length
            auto p = q.front();
            q.pop();

            string word = p.first;
            int len = p.second;

            // If we reached the target word, return the answer
            if(word == endWord)
                return len;

            // Try changing every character of the current word
            for(int i = 0; i < word.size(); i++){

                // Store the original character so it can be restored later
                char original = word[i];

                // Replace the current character with every letter from a-z
                for(char ch = 'a'; ch <= 'z'; ch++){

                    // Skip if the character is the same
                    if(ch == original)
                        continue;

                    // Form a new transformed word
                    word[i] = ch;

                    // If the transformed word exists in the dictionary
                    if(st.find(word) != st.end()){

                        // Push it into the queue with one extra step
                        q.push({word, len + 1});

                        // Remove it from the set so it is not visited again
                        st.erase(word);
                    }
                }

                // Restore the original character before moving
                // to the next position
                word[i] = original;
            }
        }

        // If no transformation sequence exists
        return 0;
    }
};
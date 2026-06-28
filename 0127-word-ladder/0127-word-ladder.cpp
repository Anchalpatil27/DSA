class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {

        unordered_set<string> st(wordList.begin(), wordList.end());

        if(st.find(endWord) == st.end())
            return 0;

        queue<pair<string,int>> q;
        q.push({beginWord,1});
        st.erase(beginWord);

        while(!q.empty()){

            auto p = q.front();
            q.pop();

            string word = p.first;
            int len = p.second;

            if(word == endWord)
                return len;

            for(int i=0;i<word.size();i++){

                char original = word[i];

                for(char ch='a'; ch<='z'; ch++){

                    if(ch==original) continue;

                    word[i]=ch;

                    if(st.find(word)!=st.end()){
                        q.push({word,len+1});
                        st.erase(word);
                    }
                }

                word[i]=original;
            }
        }

        return 0;
    }
};
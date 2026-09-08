class Solution {
public:
    bool wordPattern(string pattern, string s) {
        //convert string s into words
        stringstream ss(s);
        vector<string>words;
        string word;
        while(ss >> word){
            words.push_back(word);
        }
        if(pattern.length() != words.size()){
            return false;
        }
        unordered_map<char,string>mp1;
        unordered_map<string,char>mp2;
        for(int i=0;i<pattern.size();i++){
            char ch = pattern[i];
            string w = words[i];

            //characters already mapped
            if(mp1.find(ch) != mp1.end()){
                if(mp1[ch] != w){
                    return false;
                }
            }
            //word already mapped
            if(mp2.find(w) != mp2.end()){
                if(mp2[w] != ch){
                    return false;
                }
            }
            mp1[ch] = w;
            mp2[w] = ch;
        }
        return true;
    }
};
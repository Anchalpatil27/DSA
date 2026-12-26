class Solution {
public:
    bool checkIfPangram(string sentence) {
        unordered_map<char,int>mp;
        for(char ch : sentence){
            mp[ch]++;
        }
        for(char ch = 'a';ch <= 'z';ch++){
            if(mp.find(ch) == mp.end()){
                return false; //agr char nhi mila to false;
            }
        }
        return true;
        
    }
};
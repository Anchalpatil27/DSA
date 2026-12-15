class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }
        unordered_map<char,char>forward; //maps char from s to t
        unordered_map<char,char>reverse; //maps char from t to s
        for(int i =0;i < s.length();i++){
            char source = s[i];
            char target = t[i];
            if(forward.count(source) && forward[source] != target){ //count->check key if present->1 else 0
                return false;
            }
            if(reverse.count(target) && reverse[target] != source){
                return false;
            }
            forward[source] = target;
            reverse[target] = source;
        }
        return true;

        
    }
};
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()){
            return "";
        }
        int n = strs.size();
        sort(strs.begin(),strs.end());
        const string& first = strs.front();
        const string& last = strs.back();
        int length = 0;
        while(length < first.size() && length < last.size() && first[length] == last[length]){
            length++;
        }
        return first.substr(0,length);
        
    }
};
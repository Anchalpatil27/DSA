class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()){
            return "";
        }
        const string& first = strs[0];
        for(int index = 0;index < first.size();index++){
            for(int row = 1;row < strs.size();row++){
                if(index >= strs[row].size() || strs[row][index] != first[index]){
                    return first.substr(0,index);
                }
            }
        }
        return first;
        
    }
};
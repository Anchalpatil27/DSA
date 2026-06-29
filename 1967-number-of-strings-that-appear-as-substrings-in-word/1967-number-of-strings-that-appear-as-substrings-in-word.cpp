class Solution {
public:
    int numOfStrings(vector<string>& patterns, string word) {
        int count =0;
        for(string pattern : patterns){
            int m = pattern.size();
            int n = word.size();
            bool found = false;

            for(int i=0;i<= n-m;i++){
                int j = 0;
                while(j < m && word[i+j] == pattern[j]){
                    j++;
                }
                if(j == m){
                    found = true;
                    break;
                }
            }
            if(found)
             count++;
        }
        return count;
        
    }
};
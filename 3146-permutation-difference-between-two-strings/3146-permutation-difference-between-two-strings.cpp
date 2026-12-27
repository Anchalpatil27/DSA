class Solution {
public:
    int findPermutationDifference(string s, string t) {
        vector<int>position(26,0);
        for(int i = s.size() - 1; i >= 0;i--){
            position[s[i] - 'a'] = i;
        }
        int ans = 0;
        for(int i = 0; i < t.size();i++){
            int index = position[t[i] - 'a'];
            ans += abs(index - i);
        }
        return ans;
        
    }
};
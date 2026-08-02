class Solution {
public:
    int countValidPrefixes(string s) {
        int zz =0;
        int oo = 0;
        int ans =0;
        for(char c : s){
            if(c == '0'){
                zz++;
            }else{
                oo++;
            }
            if(abs(zz-oo) <= 1){
                ans++;
            }
        }
        return ans;
        
    }
};
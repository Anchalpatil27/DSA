class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.size() != goal.size()){
            return false;
        }
        if(s.empty()){
            return true;
        }
        int n = s.size();
        for(int shift =0; shift < n;shift++){
            string rotated = s.substr(shift) + s.substr(0,shift);
            if(rotated == goal){
                return true;
            }
        }
        return false;
    }
};
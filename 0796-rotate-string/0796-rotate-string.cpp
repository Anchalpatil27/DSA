class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.size() != goal.size()){
            return false;
        }
        string doubled = s + s;
        // find returns string::npos when goal is not present.
        return doubled.find(goal) != string::npos;
       
    }
};
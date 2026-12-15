class Solution {
public:
bool isAlphaNumeric(char ch){
    return (ch >= 'a' && ch <= 'z') || (ch >='A' && ch <= 'Z') || (ch >= '0' && ch <= '9');
}
char toLowerChar(char ch){
    if(ch >= 'A' && ch <= 'Z'){
        return char(ch + 32);
    }
    return ch;
}
    bool isPalindrome(string s) {
        string cleaned = "";
        for(char ch : s){
            if(isAlphaNumeric(ch)){
                cleaned += toLowerChar(ch);
            }
        }   
        int left =0 ;
        int right = cleaned.size() - 1;
        while(left < right){
            if(cleaned[left] != cleaned[right]){
                return false;
            }
            left++;
            right--;
        } 
        return true;
            
        
        
    }
};
class Solution {
public:
    bool checkIfPangram(string sentence) {
        vector<int>arr(26,0);
         int count = 0;
        for(char &ch : sentence){
            int index = ch - 'a';
           
            
            if(arr[index] == 0){
                arr[index]++; //unique character
                count++;

            }
        }
        if(count == 26){
            return true;
        }
        return false;
        
        
    }
};
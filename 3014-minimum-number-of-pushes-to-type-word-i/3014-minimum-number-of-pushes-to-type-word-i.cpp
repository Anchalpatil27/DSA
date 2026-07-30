class Solution {
public:
    int minimumPushes(string word) {
        int result = 0;
        unordered_map<int,int>mpp;
        int assign_key = 2;
        for(char &ch : word){
            if(assign_key > 9){
            assign_key = 2;
        }
        mpp[assign_key]++;
        result += mpp[assign_key];
        assign_key++;
        }
        return result;
        
    }
};
class Solution {
public:
    int consecutiveNumbersSum(int n) {
        int count =1;
        for(long long k = 2; ;k++){
            long long baseSum = (k*(k-1))/2;
            if(baseSum >= n){
                break;
            }
            if((n - baseSum) % k == 0){
                count++;
            }
        }
        return count;
        
    }
};
class Solution {
public:
bool isPrime(int x){
    if(x < 2) return false;
    for(int i=2;i*i <= x;i++){
        if(x % i == 0){
            return false;
        }
    }
    return true;
}
int solve(int i,int prev,int len,int n){
    //base case
    if(i == n){
        return len;
    }
    int notTake = solve(i+1,prev,len,n);
    int take = 0;
    if(prev == -1 || isPrime(i-prev)){
        take = solve(i+1,i,len+1,n);
    }
    return max(take,notTake);
}

    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        return (n+1)/2;
        
    }
};
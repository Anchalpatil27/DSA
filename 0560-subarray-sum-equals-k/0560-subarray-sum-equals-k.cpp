class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int>mpp;
        int res =0;
        int currSum =0;
        for(int i=0;i<n;i++){
            currSum = currSum + nums[i];
            if(currSum == k){
                res++;
            }
            if(mpp.find(currSum - k) != mpp.end()){
                res = res + mpp[currSum - k];
            }
            mpp[currSum]++;
        }
        return res;
        
    }
};
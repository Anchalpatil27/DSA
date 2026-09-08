class Solution {
public:

    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){
            int cp = target-nums[i];
            if(mpp.find(cp) != mpp.end()){
                return {mpp[cp],i};
            }
            mpp[nums[i]] = i;
        }
        return{-1,-1};
        
    }
};
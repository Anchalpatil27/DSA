class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
        }
        int maxFrequency;
        for(auto it : mpp){
            maxFrequency = max(maxFrequency,it.second);

        }
        int ans = 0;
        for(auto it : mpp){
            if(it.second == maxFrequency){
                ans += it.second;
            }
        }
        return ans;
        
    }
};
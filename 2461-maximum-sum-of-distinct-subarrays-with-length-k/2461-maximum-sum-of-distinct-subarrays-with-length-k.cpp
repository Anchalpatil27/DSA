class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>mpp;
        long long sum =0;
        long long ans =0;
        int left =0;
        for(int right =0;right < nums.size();right++){
            sum += nums[right];
            mpp[nums[right]]++;

            if(right - left + 1 > k){
                sum -= nums[left];
                mpp[nums[left]]--;

                if(mpp[nums[left]] == 0)
                  mpp.erase(nums[left]);

                left++;  
            }
            if(right - left + 1 == k && mpp.size() == k){
                ans = max(ans,sum);
            }
        }
        return ans;
        
    }
};
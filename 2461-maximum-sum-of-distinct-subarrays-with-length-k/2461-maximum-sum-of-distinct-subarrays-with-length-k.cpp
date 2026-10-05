class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int>freq;
        long long sum =0;
        long long maxSum =0;
        int left =0;
        for(int right =0;right < n;right++){
            sum += nums[right];
            freq[nums[right]]++;

            if(right - left + 1 == k){
                if(freq.size() == k){ //all ele are distinct
                    maxSum = max(maxSum,sum);
                }
                freq[nums[left]]--; //remove left ele
                sum -= nums[left];

                if(freq[nums[left]] == 0){
                    freq.erase(nums[left]);
                }
                left++;

            }
        }
        return maxSum;
        
    }
};
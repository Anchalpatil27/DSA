class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        int sum =0;
        int i =0 ;
        while(i < n){
            int j = i+1;
            while(j < n && nums[i] == nums[j]){
                j++;
            }
            if(j - i == 1){
                sum += nums[i];
            }
            i = j;
        }
        return sum;
        
    }
};
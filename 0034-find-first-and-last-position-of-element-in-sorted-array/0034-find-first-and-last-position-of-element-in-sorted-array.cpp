class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int first = lower_bound(nums.begin(),nums.end(),target) - nums.begin(); //return index of first number,greater than or equal to x
        int last = upper_bound(nums.begin(),nums.end
        (),target)- nums.begin() -1; //return index of first number,greater than x

        //if x is not present
        if(first == n || nums[first] != target){
            first = -1;
            last= -1;
        }
        vector<int>res = {first,last};
        return res;

        
    }
};
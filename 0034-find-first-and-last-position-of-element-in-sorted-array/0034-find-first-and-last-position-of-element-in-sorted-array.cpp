class Solution {
public:
int findLast(vector<int>&nums,int target){
    int n = nums.size();
    int left = 0;
    int right  = n-1;
    int last = -1;
    while(left <= right){
        int mid = (left + right)/2;
        if(target == nums[mid]){
            last = mid;
            left = mid + 1;
        }
        else if(target < nums[mid]){
            right = mid - 1;
        }else{
            left = mid + 1;
        }
    }
    return last;
}
int findFirst(vector<int>&nums,int target){
    int n = nums.size();
    int left = 0;
    int right = n-1;
    int first = -1;
    while(left <= right){
        int mid = (left + right)/2;
        if(target == nums[mid]){
            first = mid;
            right = mid - 1;
        }
        else if(target < nums[mid]){
            right = mid - 1;
        }else{
            left = mid + 1;
        }
    }
    return first;
}
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int first = findFirst(nums,target);
        int last = findLast(nums,target);
        vector<int>res = {first,last};
        return res;
        
    }
};
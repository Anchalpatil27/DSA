class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        priority_queue<int,vector<int>,greater<int>>pq;
        for(int i=0;i<k;i++){
            int ele = nums[i];
            pq.push(ele);
        }
        for(int i=k;i<n;i++){
            int ele = nums[i];
            if(ele > pq.top()){
                pq.pop();
                pq.push(ele);
            }
        }
        int ans =pq.top();
        return ans;
        
    }
};
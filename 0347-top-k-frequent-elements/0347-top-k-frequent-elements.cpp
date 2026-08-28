class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mpp;
        for(int num : nums){
            mpp[num]++;
        }
        //max heap
        priority_queue<pair<int,int>>pq;
        //push
        for(auto it : mpp){
            pq.push({it.second,it.first});
        }
        vector<int>ans;
        while(k--){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
        
    }
};
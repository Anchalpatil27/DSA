class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>count;
        for(int i=0;i<n;i++){
            count[nums[i]]++;
        }
        //find maximum frequency
        int maxi = INT_MIN;
        for(auto it :count){
            maxi = max(maxi,it.second);

        }
        //count all the elements having maximum freq
        int ans = 0;
        for(auto it : count){
            if(it.second == maxi){
                ans += it.second;
            }
        } 
        return ans;
        
    }
};
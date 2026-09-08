class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int>mpp;
        vector<int>ans;
        for(int i=0;i<nums1.size();i++){
            mpp[nums1[i]]++;

        }
        for(int num : nums2){
            if(mpp[num] > 0){
                ans.push_back(num);
                mpp[num] = 0;
            }
        }
        return ans;
        
    }
};
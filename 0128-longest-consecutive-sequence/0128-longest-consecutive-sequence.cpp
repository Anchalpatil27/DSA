class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        int n = nums.size();
        if(n == 0){
            return 0;
        }
        unordered_set<int>st;
        for(int i=0;i<n;i++){
            st.insert(nums[i]);
        }
        int longest = 1;
        for(int num : st){
            if(st.find(num - 1) == st.end()){
                int currNum = num;
                int count = 1;

                while(st.find(currNum + 1) != st.end()){
                    currNum++;
                    count++;
                }
                longest = max(longest,count);
            }
        }
        return longest;
        
    }
};
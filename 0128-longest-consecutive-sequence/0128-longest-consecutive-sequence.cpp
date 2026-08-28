class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0){
            return 0;

        }
        unordered_set<int>st;
        for(int num : nums){
            st.insert(num);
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
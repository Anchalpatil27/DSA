class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int>ss;
        int index = 0;
        for(int num : nums){
            if(ss.find(num) == ss.end()){
                ss.insert(num);
                nums[index] = num;
                index++;

            }

        }
        return index;

        
    }
};
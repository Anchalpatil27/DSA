class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        vector<bool>t(n,false);
        //t[i] = true : means , hm i tak ja skte h
        //t[i] = false : nhi ja skte
        t[0] = true;
        for(int i=1;i<n;i++){
            for(int j=i-1;j>=0;j--){
                if(t[j] == true && j + nums[j] >= i){
                    t[i] = true;
                    break;
                }
            }
        }
        return t[n-1];
        
    }
};
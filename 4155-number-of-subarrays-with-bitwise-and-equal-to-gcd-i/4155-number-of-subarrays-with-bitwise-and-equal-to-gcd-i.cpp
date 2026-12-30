class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        long long ans = 0;
        vector<vector<int>>arr;
        for(int i=0;i < nums.size();i++){
            vector<vector<int>>temp;
            temp.push_back({nums[i],nums[i],1});
            for(auto &x : arr){
                int aand = x[0] & nums[i];
                int g = gcd(x[1],nums[i]);
                int cnt = x[2];
                if(temp.back()[0] == aand && temp.back()[1] == g){
                    temp.back()[2] += cnt;
                }else{
                    temp.push_back({aand,g,cnt});
                }
            }
            for(auto &x : temp){
                if(x[0] == x[1]){
                    ans += x[2];
                }
            }
            arr = move(temp);
        }
        return ans;
        
    }
};
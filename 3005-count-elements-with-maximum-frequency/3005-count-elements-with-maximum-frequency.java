class Solution {
    public int maxFrequencyElements(int[] nums) {
        HashMap<Integer,Integer>count = new HashMap<>();
        //count freq
        for(int num : nums){
            count.put(num,count.getOrDefault(num,0)+1);

        }
        int maxi  = 0;
        for(int freq : count.values()){
            maxi = Math.max(maxi,freq);
        }
        //add freq of ele having maximum freq
        int ans = 0;
        for(int freq : count.values()){
            if(freq == maxi){
                ans += freq;
            }
        }
        return ans;
        
    }
}
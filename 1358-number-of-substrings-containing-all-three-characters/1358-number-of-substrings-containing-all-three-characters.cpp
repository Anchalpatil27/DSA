class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.size();
        int count =0;
        int left = 0;
        vector<int>freq(3,0);
        //count freq of each char
        for(int right =0;right<n;right++){
            freq[s[right]-'a']++;

            while(freq[0] > 0 && freq[1] > 0 && freq[2] > 0){
                count = count + (n-right);

                freq[s[left]-'a']--;
                left++;
            }
        }
        return count;
        
    }
};
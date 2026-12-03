class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int n = arr.size();
        vector<int>freq;
        int i=0,j = 0;
        while(j < n){
            while(j < n && arr[i] == arr[j]){
                j++;
            }
            freq.push_back(j-i);
            i = j;
        }
        sort(freq.begin(),freq.end());
        for(int k = 1; k < freq.size();k++){
            if(freq[k] == freq[k-1]){
                return false;
            }
        }
        return true;
    }
};
class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        int ans = 0;
        int low = 0;
        int n = s.length();
        int high = 0;
        unordered_map<char, int> freq;
        while(high<n){
            freq[s[high]]++;
            if(freq[s[high]]>=2){
                while(freq[s[high]]>=2){
                    freq[s[low]]--;
                    low++;
                }
            }
            ans=max(ans,high-low+1);
            high++;
        }
        return ans;
    }
};

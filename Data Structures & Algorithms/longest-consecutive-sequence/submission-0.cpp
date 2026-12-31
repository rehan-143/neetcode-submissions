class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, bool> freq;
        for(int num : nums) freq[num] = true;

        int ans = 0;

        for(int num : nums) {
            // Only start counting from the beginning of a sequence
            if(freq.find(num - 1) == freq.end()) {
                int current = num;
                int count = 1;

                while(freq.find(current + 1) != freq.end()) {
                    current++;
                    count++;
                }

                ans = max(ans, count);
            }
        }

        return ans;
    }
};

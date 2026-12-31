class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;

        for(int num : nums) st.insert(num);

        int ans = 0;

        for(int num : st) {
            if(st.find(num - 1) == st.end()) {
                int val = num;
                int len = 1;

                while(st.find(val + 1) != st.end()) {
                    len++;
                    val++;
                }

                ans = max(ans, len);
            }
        }

        return ans;
    }
};
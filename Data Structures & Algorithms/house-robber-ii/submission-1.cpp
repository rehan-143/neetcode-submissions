class Solution {
public:
    vector<int> dp;

    int solve(vector<int>& nums, int i) {
        if(i >= nums.size()) return 0;
        if(dp[i] != -1) return dp[i];
        int pick = nums[i] + solve(nums, i+2);
        int non = solve(nums, i+1);
        return dp[i] = max(pick, non);
    }

    int robLinear(vector<int>& nums, int start, int end) {
        vector<int> sub(nums.begin() + start, nums.begin() + end + 1);
        dp.assign(sub.size(), -1);
        return solve(sub, 0);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        // Case 1: exclude last house
        int case1 = robLinear(nums, 0, n-2);
        // Case 2: exclude first house
        int case2 = robLinear(nums, 1, n-1);
        return max(case1, case2);
    }
};

class Solution {
   public:
    vector<int> dp;
    int solve(int i, int n, vector<int>& nums) {
        if (i >= n) return 0;
        if (dp[i] != -1) return dp[i];
        int take = nums[i] + solve(i + 2, n, nums);
        int not_take = solve(i + 1, n, nums);
        return dp[i] = max(take, not_take);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0];
        dp.assign(n, -1);
        int one = solve(0, n - 1, nums);
        dp.clear();
        dp.assign(n, -1);
        int two = solve(1, n, nums);
        return max(one, two);
    }
};

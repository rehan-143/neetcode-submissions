class Solution {
public:
    vector<vector<int>> dp;
    int totalSum;

    int solve(int i, int target, vector<int>& nums){
        if(i == nums.size())
            return target == 0 ? 1 : 0;

        int idx = target + totalSum;
        if(idx < 0 || idx >= 2 * totalSum + 1) return 0; // target out of bounds
        if(dp[i][idx] != -1) return dp[i][idx];

        dp[i][idx] = solve(i + 1, target - nums[i], nums) + 
                     solve(i + 1, target + nums[i], nums);
        return dp[i][idx];
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        totalSum = 0;
        for(int num : nums) totalSum += num;

        dp.assign(nums.size(), vector<int>(2 * totalSum + 1, -1));
        return solve(0, target, nums);
    }
};

class Solution {
public:
    vector<vector<int>> dp;
    
    bool solve(vector<int>& nums, int i, int target) {
        if(target == 0) return true;          // Found subset
        if(i >= nums.size() || target < 0) return false;
        if(dp[i][target] != -1) return dp[i][target];
        
        // Option 1: take nums[i]
        bool take = solve(nums, i+1, target - nums[i]);
        // Option 2: skip nums[i]
        bool skip = solve(nums, i+1, target);
        
        return dp[i][target] = take || skip;
    }

    bool canPartition(vector<int>& nums) {
        int total = 0;
        for(int num : nums) total += num;
        if(total % 2 != 0) return false;
        
        int target = total / 2;
        dp.assign(nums.size(), vector<int>(target + 1, -1));
        return solve(nums, 0, target);
    }
};

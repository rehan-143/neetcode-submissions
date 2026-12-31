class Solution {
public:
vector<int>dp;
    int solve(vector<int>& cost, int i) {
        if(i >= cost.size()) return 0;
        if(dp[i]!=-1) return dp[i]; 
        int pick = cost[i] + solve(cost, i+1);
        int skip = cost[i] + solve(cost, i+2);
        return dp[i]=min(pick, skip);
    }

    int minCostClimbingStairs(vector<int>& cost) {
      dp.assign(cost.size(),-1);
        return min(solve(cost, 0), solve(cost, 1));
    }
};

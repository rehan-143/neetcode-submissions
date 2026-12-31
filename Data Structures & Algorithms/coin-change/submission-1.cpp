class Solution {
public:
vector<vector<int>> dp;

int solve(vector<int>& coins, int i, int amount) {
    if (amount == 0) return 0;                     // 0 coins needed
    if (i >= coins.size() || amount < 0) return INT_MAX;  // invalid
    if (dp[i][amount] != -1) return dp[i][amount];

    // Option 1: take current coin (only add 1 if valid)
    int take = solve(coins, i, amount - coins[i]);
    if (take != INT_MAX) take += 1;

    // Option 2: skip current coin
    int skip = solve(coins, i + 1, amount);

    return dp[i][amount] = min(take, skip);
}

int coinChange(vector<int>& coins, int amount) {
    dp.assign(coins.size(), vector<int>(amount + 1, -1));
    int res = solve(coins, 0, amount);
    return (res == INT_MAX) ? -1 : res;   // return -1 if no solution
}
};

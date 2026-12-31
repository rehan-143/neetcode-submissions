class Solution {
public:
    int solve(vector<int>& coins, int i, int amount) {
        if(amount == 0) return 0;         // 0 coins needed
        if(i >= coins.size() || amount < 0) return 1e9; // invalid path

        // Option 1: take the coin i (can take it again, so i stays)
        int take = 1 + solve(coins, i, amount - coins[i]);
        // Option 2: skip the coin i
        int skip = solve(coins, i + 1, amount);

        return min(take, skip);
    }

    int coinChange(vector<int>& coins, int amount) {
        int res = solve(coins, 0, amount);
        return res >= 1e9 ? -1 : res; // return -1 if no solution exists
    }
};

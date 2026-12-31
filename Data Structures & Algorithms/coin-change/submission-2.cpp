class Solution {
public:
vector<vector<int>>dp;

int solve(int i,int amount,vector<int>& coins){
    if(amount==0) return 0;
    if(i==coins.size()) return 1e9;

    if(dp[i][amount]!=-1) return dp[i][amount];

    int not_take=solve(i+1,amount,coins);

    int take=1e9;
    if(amount-coins[i]>=0){
        take=1+solve(i,amount-coins[i],coins);
    }

    return dp[i][amount]=min(take,not_take);
}

    int coinChange(vector<int>& coins,int amount) {
        dp.assign(coins.size(),vector<int>(amount+1,-1));

        int ans=solve(0,amount,coins);

        if(ans>=1e9) return -1;
        return ans;
    }
};
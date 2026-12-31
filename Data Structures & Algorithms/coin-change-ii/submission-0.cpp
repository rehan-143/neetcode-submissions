class Solution {
public:
vector<vector<int>>dp;
int solve(int i,int amount, vector<int>& coins){
    if(amount==0) return 1;
    if(amount<0) return 0;
    if(i==coins.size()) return 0;
    if(dp[i][amount]!=-1) return dp[i][amount];
    int ans=0;
    ans+=solve(i,amount-coins[i],coins);
    ans+=solve(i+1,amount,coins);
    return dp[i][amount]=ans;
}
    int change(int amount, vector<int>& coins) {
        dp.assign(coins.size(),vector<int>(amount+1,-1));
        return solve(0,amount,coins);
    }
};

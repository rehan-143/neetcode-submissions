class Solution {
public:
vector<vector<int>>dp;
int solve(int i,int amount,vector<int>& arr){
    if(i==arr.size()){
        if(amount==0) return 1;
        else return 0;
    }
    if(dp[i][amount]!=-1) return dp[i][amount];
    int not_take=solve(i+1,amount,arr);
    int take=0;
    if(amount-arr[i]>=0) take=solve(i,amount-arr[i],arr);
    return dp[i][amount]=take+not_take;
}
    int change(int amount, vector<int>& coins) {
        dp.assign(coins.size(),vector<int>(amount+1,-1));
        return solve(0,amount,coins);
    }
};

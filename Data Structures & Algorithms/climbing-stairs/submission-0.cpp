class Solution {
public:
vector<int>dp;
int solve(int n){
    if(n<=1) return 1;
   if(dp[n]!=-1) return dp[n];
   int pick=solve(n-1);
    int  non=solve(n-2);
    return dp[n]=pick+non;
}
    int climbStairs(int n) {
        dp.assign(n+1,-1);
        return solve(n);
    }
};

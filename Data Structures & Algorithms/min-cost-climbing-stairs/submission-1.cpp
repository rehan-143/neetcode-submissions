class Solution {
public:
vector<int>dp;
int solve(int i,vector<int>& arr){
    if(i>=arr.size()) return 0;
    if(dp[i]!=-1) return dp[i];
    int not_take=arr[i]+solve(i+1,arr);
    int take=arr[i]+solve(i+2,arr);
    return dp[i]=min(not_take,take);
}
    int minCostClimbingStairs(vector<int>& cost) {
     dp.assign(cost.size(),-1);
     int one=solve(0,cost);
     dp.clear();
     dp.assign(cost.size(),-1);
     int two=solve(1,cost);
     return min(one,two);   
    }
};

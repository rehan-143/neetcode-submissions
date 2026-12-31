class Solution {
public:
vector<int>dp;
int solve(vector<int>& nums,int i){
    if(i>=nums.size()) return 0;
    if(dp[i]!=-1) return dp[i];
    int pick=nums[i]+solve(nums,i+2);
    int non=solve(nums,i+1);
    return dp[i]=max(pick,non);
}
    int rob(vector<int>& nums) {
        int n=nums.size();
        dp.assign(n,-1);
        return solve(nums,0);
    }
};

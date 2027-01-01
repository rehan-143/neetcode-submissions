class Solution {
public:
    vector<vector<int>>dp;
    int total;

    int solve(int i,int target,vector<int>& nums){
        if(target>total || target<-total) return 0;

        if(i==nums.size()){
            if(target==0) return 1;
            else return 0;
        }

        if(dp[i][target+total]!=-1) 
            return dp[i][target+total];

        int sub=solve(i+1,target-nums[i],nums);
        int add=solve(i+1,target+nums[i],nums);

        return dp[i][target+total]=sub+add;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        total=0;
        for(int i=0;i<nums.size();i++){
            total+=nums[i];
        }

        if(abs(target)>total) return 0;

        dp.assign(nums.size(),vector<int>(2*total+1,-1));

        return solve(0,target,nums);
    }
};
class Solution {
public:
vector<vector<int>>ans;
void solve(int i,int target,vector<int>& arr,vector<int>& nums){
    if(target==0){
        ans.push_back(arr);
        return ;
    }
    if(i==nums.size()) return ;
    if(target-nums[i]>=0){
        arr.push_back(nums[i]);
        solve(i,target-nums[i],arr,nums);
        arr.pop_back();
    }
    solve(i+1,target,arr,nums);
}
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int>arr;
        solve(0,target,arr,nums);
        return ans;
        
    }
};

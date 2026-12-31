class Solution {
public:
vector<vector<int>>ans;
vector<int>temp;
void solve(int i,vector<int>& nums, int target) {
      if(target==0) {
        ans.push_back(temp);
        return ;
      }
  for(int j = i; j < nums.size(); j++) {
            if(nums[j] <= target) {
                temp.push_back(nums[j]);          // include nums[j]
                solve(j, nums, target - nums[j]); // can reuse the same element
                temp.pop_back();                  // backtrack
            }
        }
}
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        solve(0,nums,target);
    return ans;
    }
};

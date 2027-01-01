class Solution {
public:
vector<vector<int>>ans;
void solve(int i,vector<int>& nums,vector<int>& arr){
    if(i==nums.size()) {
        ans.push_back(arr);
        return ; 
    }
    for(int j=i;j<nums.size();j++){
        swap(nums[i],nums[j]);
        arr.push_back(nums[i]);
        solve(i+1,nums,arr);
        arr.pop_back();
        swap(nums[i],nums[j]);
    }
}
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int>arr;
        solve(0,nums,arr);
        return ans;
    }
};

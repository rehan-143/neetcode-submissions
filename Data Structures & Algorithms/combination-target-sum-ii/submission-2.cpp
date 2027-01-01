
class Solution {
public:
vector<vector<int>>ans;

void solve(int i,int target,vector<int>& arr,vector<int>& nums){
    if(target==0){
        ans.push_back(nums);
        return;
    }

    if(i==arr.size()) return;

    for(int j=i;j<arr.size();j++){
        if(j>i && arr[j]==arr[j-1]) continue;

        if(arr[j]<=target){
            nums.push_back(arr[j]);
            solve(j+1,target-arr[j],arr,nums);
            nums.pop_back();
        }
    }
}

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());

        vector<int>arr;
        solve(0,target,candidates,arr);

        return ans;
    }
};

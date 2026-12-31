class Solution {
public:
vector<vector<int>>ans;
vector<int>arr;
void solve(int i,vector<int>& candidates, int target) {
   if(target==0){
    ans.push_back(arr);
    return ;
   }
   for(int j=i;j<candidates.size();j++){
    if (j > i && candidates[j] == candidates[j - 1]) continue;
    if(target-candidates[j]>=0){
        arr.push_back(candidates[j]);
      solve(j+1,candidates,target-candidates[j]);
      arr.pop_back();
    }
   }
   }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        solve(0,candidates,target);
        return ans;
    }
};

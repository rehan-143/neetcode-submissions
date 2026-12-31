class Solution {
public:
    vector<vector<int>> ans;
    vector<int> temp;
    vector<bool> used;

    void solve(vector<int>& nums) {
        if(temp.size() == nums.size()) {
            ans.push_back(temp);
            return;
        }

        for(int i = 0; i < nums.size(); i++) {
            if(used[i]) continue;         // skip if already used
            temp.push_back(nums[i]);      // choose
            used[i] = true;               // mark as used
            solve(nums);                  // recurse
            used[i] = false;              // backtrack
            temp.pop_back();              // backtrack
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        used.assign(nums.size(), false);  // initialize visited array
        solve(nums);
        return ans;
    }
};

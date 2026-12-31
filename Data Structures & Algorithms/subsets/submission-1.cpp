class Solution {
public:
    vector<vector<int>> ans;
    vector<int> temp;

    void solve(int i, vector<int>& nums) {
        if(i == nums.size()) {
            ans.push_back(temp); // add current subset
            return;
        }

        // Option 1: include nums[i]
        temp.push_back(nums[i]);
        solve(i + 1, nums);

        // Option 2: exclude nums[i]
        temp.pop_back();
        solve(i + 1, nums);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        solve(0, nums);
        return ans;
    }
};

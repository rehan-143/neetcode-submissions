class Solution {
public:
    vector<vector<int>> ans;
    vector<int> arr;

    void solve(int i, vector<int>& nums) {
        // Add current subset (at every recursion level)
        ans.push_back(arr);

        // Explore all choices from current index onward
        for (int j = i; j < nums.size(); j++) {
            // Skip duplicates (important!)
            if (j > i && nums[j] == nums[j - 1]) continue;

            arr.push_back(nums[j]);
            solve(j + 1, nums);   // move to next index
            arr.pop_back();       // backtrack
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end()); // sort to handle duplicates easily
        solve(0, nums);
        return ans;
    }
};

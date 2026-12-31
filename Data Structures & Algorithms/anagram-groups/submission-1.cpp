class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        int n = strs.size();

        vector<bool> vis(n, false);

        for (int i = 0; i < n; i++) {
            if (vis[i]) continue;

            string r = strs[i];
            sort(r.begin(), r.end());

            vector<string> arr;
            arr.push_back(strs[i]);
            vis[i] = true;

            for (int j = i + 1; j < n; j++) {
                if (vis[j]) continue;

                string s = strs[j];
                sort(s.begin(), s.end());

                if (s == r) {
                    arr.push_back(strs[j]);
                    vis[j] = true;
                }
            }

            ans.push_back(arr);
        }

        return ans;
    }
};
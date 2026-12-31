class Solution {
public:
    int ans = 0;
    int count = 0;

    void solve(TreeNode* root, int k) {
        if (root == nullptr) return;

        // traverse left first (smallest elements)
        solve(root->left, k);

        count++;
        if (count == k) {
            ans = root->val;
            return;
        }

        // then traverse right
        solve(root->right, k);
    }

    int kthSmallest(TreeNode* root, int k) {
        solve(root, k);
        return ans;
    }
};

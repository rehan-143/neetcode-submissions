class Solution {
public:
    int solve(TreeNode* root) {
        if(root == nullptr) return 0;
        int leftDepth = solve(root->left);
        int rightDepth = solve(root->right);
        return 1 + max(leftDepth, rightDepth);
    }

    int maxDepth(TreeNode* root) {
        return solve(root);
    }
};

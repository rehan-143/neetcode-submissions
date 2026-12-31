class Solution {
   public:
    bool solve(TreeNode* root, int min1, int max1) {
        if (root == nullptr) return true;
        if (root->val <= min1 || root->val >= max1) return false;
        bool left = solve(root->left, min1, root->val);
        bool right = solve(root->right, root->val, max1);
        return left && right;
    }
    bool isValidBST(TreeNode* root) { return solve(root, INT_MIN, INT_MAX); }
};

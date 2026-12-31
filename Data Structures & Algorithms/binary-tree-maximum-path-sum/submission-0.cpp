class Solution {
public:
    int max1 = INT_MIN;

    int solve(TreeNode* root) {
        if (!root) return 0;

        // max path sum from left and right subtree, ignore negatives
        int leftMax = max(0, solve(root->left));
        int rightMax = max(0, solve(root->right));

        // update global maximum path sum
        max1 = max(max1, root->val + leftMax + rightMax);

        // return max path sum including this node and one subtree
        return root->val + max(leftMax, rightMax);
    }

    int maxPathSum(TreeNode* root) {
        solve(root);
        return max1;
    }
};

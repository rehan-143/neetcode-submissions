class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (!root) return nullptr;          // base case
        if (root == p || root == q) return root; // if root is one of p or q
        
        TreeNode* left = lowestCommonAncestor(root->left, p, q);
        TreeNode* right = lowestCommonAncestor(root->right, p, q);
        
        if (left && right) return root;     // p and q are in different subtrees
        return left ? left : right;         // otherwise return the non-null child
    }
};

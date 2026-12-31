class Solution {
public:

bool help(TreeNode* root, TreeNode* sub) {
    if(root==nullptr && sub==nullptr) return true;
    if(root==nullptr || sub==nullptr) return false;

    if(root->val!=sub->val) return false;

    return help(root->left,sub->left) &&
           help(root->right,sub->right);
}

bool isSubtree(TreeNode* root, TreeNode* subRoot) {
    if(root==nullptr) return false;

    if(help(root,subRoot)) return true;

    return isSubtree(root->left,subRoot) ||
           isSubtree(root->right,subRoot);
}
};
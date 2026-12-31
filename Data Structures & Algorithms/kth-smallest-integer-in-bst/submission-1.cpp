class Solution {
public:
int count=0;
int ans=0;
void solve(TreeNode* root,int k){
    if(root==nullptr) return ;
    solve(root->left,k);
    count++;
    if(count==k){
        ans=root->val;
        return ;
    }
    solve(root->right,k);
}
    int kthSmallest(TreeNode* root, int k) {
        solve(root,k);
        return ans;
    }
};

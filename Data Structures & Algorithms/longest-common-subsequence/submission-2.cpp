class Solution {
public:
vector<vector<int>>dp;
int solve(int i,int j,string &s,string& r){
    if(i==s.length() || j==r.length()) return 0;
    if(dp[i][j]!=-1) return dp[i][j];
    if(s[i]==r[j]) return dp[i][j]= 1+solve(i+1,j+1,s,r);
    return dp[i][j]=max(solve(i+1,j,s,r),solve(i,j+1,s,r));
}
    int longestCommonSubsequence(string text1, string text2) {
        dp.assign(text1.length(),vector<int>(text2.length(),-1));
        return solve(0,0,text1,text2);
    }
};

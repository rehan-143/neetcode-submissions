class Solution {
public:
vector<vector<int>>dp;
    int solve(int i, int j, string &word1, string &word2) {
        
        if(i == word1.size()) return word2.size() - j; 
        if(j == word2.size()) return word1.size() - i; 
if(dp[i][j]!=-1) return dp[i][j];
        if(word1[i] == word2[j]) {
            return dp[i][j]= solve(i+1, j+1, word1, word2);
        } else {
            int insertOp = 1 + solve(i, j+1, word1, word2);    // insert word2[j]
            int deleteOp = 1 + solve(i+1, j, word1, word2);    // delete word1[i]
            int replaceOp = 1 + solve(i+1, j+1, word1, word2); // replace word1[i] with word2[j]

            return dp[i][j]=min({insertOp, deleteOp, replaceOp});
        }
    }

    int minDistance(string word1, string word2) {
        dp.assign(word1.length(),vector<int>(word2.length(),-1));
        return solve(0, 0, word1, word2);
    }
};

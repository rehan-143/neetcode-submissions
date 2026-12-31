class Solution {
public:
int m;
int n;
bool solve(int i,int j,int k,vector<vector<char>>& board,string & word){
    if(k==word.length()) return true;
    if(i<0 || j<0 || i>=m || j>=n || board[i][j]=='.') return  false; 
    
    if(board[i][j]!=word[k]) return false;
    
    char ch =board[i][j];
    board[i][j]='.';
    k++;
    bool left=solve(i+1,j,k,board,word);
    bool right=solve(i,j+1,k,board,word);
    bool top=solve(i-1,j,k,board,word);
    bool bottom=solve(i,j-1,k,board,word);
    board[i][j]=ch;
    return left || right || top || bottom;
}
    bool exist(vector<vector<char>>& board, string word) {
        m=board.size();
        n=board[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                bool ans=solve(i,j,0,board,word);
                if(ans) return true;
            }
        }
        return false;
    }
};

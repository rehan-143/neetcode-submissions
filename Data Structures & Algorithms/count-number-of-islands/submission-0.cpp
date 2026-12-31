class Solution {
public:
int m,n;
void solve(int i,int j,vector<vector<char>>& grid){
    if(i<0 || j<0 || i>=m || j>=n ) return ;
    if(grid[i][j]!='1') return ;
    grid[i][j]='0';
    solve(i,j-1,grid);
    solve(i,j+1,grid);
    solve(i-1,j,grid);
    solve(i+1,j,grid);

}
    int numIslands(vector<vector<char>>& grid) {
        int ans=0;
        m=grid.size();
        n=grid[0].size();
        for (int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]=='1') {
                    solve(i,j,grid);
            ans++;
            }
            }
        }
        return ans;
    }
        };

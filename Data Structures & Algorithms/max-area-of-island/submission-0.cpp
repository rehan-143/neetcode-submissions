class Solution {
public:
int m,n;
int solve(int i,int j,vector<vector<int>>& grid){
    if(i<0 || j<0 || i>=m || j>=n) return 0;
    if(grid[i][j]!=1) return 0;
    grid[i][j]=0;
    int ans=1;
    ans+=solve(i,j-1,grid);
    ans+=solve(i,j+1,grid);
    ans+=solve(i-1,j,grid);
    ans+=solve(i+1,j,grid);
    return ans;
}
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int val=0;
        m=grid.size();
        n=grid[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                val=max(val,solve(i,j,grid));
            }
        }
        return val;
    }
};

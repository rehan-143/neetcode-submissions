class Solution {
public:
int ans=0;
int m;
int n;
int solve(int i,int j,vector<vector<int>>& grid){
    if(i<0 || j<0 || i>=m ||j>=n || grid[i][j]==0) return 0;
    int ch=grid[i][j];
    grid[i][j]=0;
    int sum=1;
    sum+=solve(i+1,j,grid);
    sum+=solve(i-1,j,grid);
    sum+=solve(i,j+1,grid);
    sum+=solve(i,j-1,grid);
   
    
    return sum;
}
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        m=grid.size();
        n=grid[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    int sum=solve(i,j,grid);
                    ans=max(ans,sum);
                }
            }
        }
        return ans;
    }
};

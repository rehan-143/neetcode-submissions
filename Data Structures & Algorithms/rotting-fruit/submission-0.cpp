class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        queue<pair<int,int>> q;
        int fresh = 0;
        
        // Step 1: enqueue all rotten fruits & count fresh fruits
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 2) q.push({i,j});
                else if(grid[i][j] == 1) fresh++;
            }
        }
        
        if(fresh == 0) return 0; // no fresh fruit
        
        int minutes = 0;
        vector<int> dx = {0,0,1,-1};
        vector<int> dy = {1,-1,0,0};
        
        // Step 2: BFS
        while(!q.empty()){
            int sz = q.size();
            bool rottedThisMinute = false;
            
            for(int i = 0; i < sz; i++){
                auto [x, y] = q.front(); q.pop();
                
                for(int d = 0; d < 4; d++){
                    int nx = x + dx[d];
                    int ny = y + dy[d];
                    
                    if(nx >= 0 && nx < n && ny >= 0 && ny < m && grid[nx][ny] == 1){
                        grid[nx][ny] = 2; // now rotten
                        fresh--;
                        q.push({nx, ny});
                        rottedThisMinute = true;
                    }
                }
            }
            
            if(rottedThisMinute) minutes++;
        }
        
        return fresh == 0 ? minutes : -1;
    }
};

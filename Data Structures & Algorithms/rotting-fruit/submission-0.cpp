class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int ROWS = grid.size();
        int COLS = grid[0].size();
        queue<pair<int,int>> q;
        // Put rotten oranges in the queue for the multi-source BFS
        int fresh = 0;
        for(int r = 0; r<ROWS; r++){
            for(int c=0; c<COLS; c++){
                if(grid[r][c]==2){
                    q.push({r,c});
                }
                if(grid[r][c]==1) fresh++;
            }
        }
        int minutes=0;
        if(fresh==0) return 0;
        vector<vector<int>> directions = {{1,0},{-1,0},{0,1},{0,-1}};
        while(!q.empty() && fresh>0){
            int sz = q.size();
            for(int j=0; j< sz;j++){
                int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for(int i=0; i<4; i++){
                int nr = row + directions[i][0];
                int nc = col + directions[i][1];
                if(nr<0 || nc<0 || nr>=ROWS || nc >= COLS || grid[nr][nc] != 1) continue;
                    grid[nr][nc] = 2;
                    q.push({nr,nc});
                    fresh--;
                    
            }
            
            }
            
            minutes++;
        }
        return fresh ==0 ? minutes: -1;
    }
};

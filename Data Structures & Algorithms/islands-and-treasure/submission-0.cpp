class Solution {
public:
    int row[4] = {0,0,-1,1};
    int col[4] = {-1,1,0,0};
    const int INF = 2147483647;
    int N, M;
    vector<vector<int>> visited;
    int dfs(vector<vector<int>>& grid, int r, int c){
        if(r<0 || c<0 || r>=N || c>=M || grid[r][c]== -1 || visited[r][c]) return INF;
        if(grid[r][c]==0) return 0;
        visited[r][c] =1;
        int count=INF;
        for(int i=0; i<4; i++){
            int curr = dfs(grid,r+row[i],c+col[i]);
            if(curr != INF){
                count = min(count, 1+curr);
            }
        }
        visited[r][c] = 0;
        return count;
    }
    void islandsAndTreasure(vector<vector<int>>& grid) {
        N = grid.size();
        M = grid[0].size();
        visited.assign(N,vector<int>(M,0));
        for(int r=0; r<N; r++){
            for(int c=0; c<M; c++){
                if(grid[r][c] == INF && !visited[r][c]) {
                    grid[r][c] = dfs(grid,r,c);
            }
        }
    }
};
};

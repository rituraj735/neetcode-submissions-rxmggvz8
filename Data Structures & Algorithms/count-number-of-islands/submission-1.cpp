class Solution {
public:
    int N, M;
    vector<vector<int>> visited;
    void dfs(int r, int c, vector<vector<char>>& grid, int& count){
        if(r<0 || c<0 ||  r>=N || c>=M || grid[r][c] == '0' || visited[r][c]) return;
        visited[r][c] = 1;
        dfs(r,c+1,grid,count);
        dfs(r,c-1,grid,count);
        dfs(r-1,c,grid,count);
        dfs(r+1,c,grid,count);
        
    }
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        N = grid.size();
        M = grid[0].size();
        visited.assign(N,vector<int>(M,0));
        for(int r=0; r<N; r++){
            for(int c=0; c<M; c++){
                if(grid[r][c]=='1' && !visited[r][c]){
                    count++;
                dfs(r,c,grid,count);
                }
            }
        }
        return count;
    }
};

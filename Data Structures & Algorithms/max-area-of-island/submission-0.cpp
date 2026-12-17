class Solution {
public:
    int N, M;
    vector<vector<int>> visited;
    int dfs(vector<vector<int>>&grid,int r, int c, int area){
        if(r<0 || c<0 || r>=N || c>=M || visited[r][c] || grid[r][c]==0) return 0;
        visited[r][c] = 1;
        return 1+ dfs(grid,r,c-1,area)+
        dfs(grid,r,c+1,area)+
        dfs(grid,r-1,c,area)+
        dfs(grid,r+1,c,area);;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int area=0;
        int ans= INT_MIN;
        N = grid.size();
        M = grid[0].size();
        visited.assign(N,vector<int>(M,0));
        for(int r=0; r<N; r++){
            for(int c=0; c<M; c++){
                if(grid[r][c]==1 && !visited[r][c]){
                    
                    area = 0;
                    ans = max(dfs(grid,r,c,area),ans);
                    
                }
            }
        }
        return ans;
    }
};

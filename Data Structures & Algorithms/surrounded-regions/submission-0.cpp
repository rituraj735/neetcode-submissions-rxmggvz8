class Solution {
public:
    int ROWS, COLS;
    vector<pair<int,int>> directions = {{1,0},{-1,0}, {0,1}, {0,-1}};
    vector<vector<int>> visited, correct;
    void dfs(int r, int c, vector<vector<char>>& board){
        if(r<0 || r>= ROWS || c<0 || c>=COLS ||
        visited[r][c] || board[r][c]=='X') return;
        visited[r][c] = true;
        correct[r][c]= true;
        for(auto [dr,dc]: directions){
            int nr = r + dr, nc = c + dc;
            dfs(nr, nc, board);
        }
        visited[r][c]= false;
    }
    void solve(vector<vector<char>>& board) {
        // first check what O's are surrounded
        // surrounded = noone in the region touches the edge
        // go to edges and do dfs from the 'O'
        // mark visited for 'O' and then at the end run a loop to finish the filling
        ROWS = board.size();
        COLS = board[0].size();
        visited.assign(ROWS,vector<int>(COLS,false));
        correct.assign(ROWS,vector<int>(COLS,false));
        for(int c=0; c<COLS; c++){
            dfs(0,c,board);
            dfs(ROWS-1,c,board);
        }
        for(int r=0; r<ROWS; r++){
            dfs(r,0,board);
            dfs(r,COLS-1,board);
        }

        for(int r=0; r<ROWS; r++){
            for(int c=0; c<COLS; c++){
                if(board[r][c]=='O' && !correct[r][c]) 
                board[r][c] = 'X';
            }
        }
    }
};

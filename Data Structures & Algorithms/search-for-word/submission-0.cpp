class Solution {
public:
    int ROWS, COLS;
    bool dfs(vector<vector<char>>& board, string word, int r, int c, int idx){
        if(idx==word.size()) return true;
        if(r<0 || c<0 || r>=ROWS || c>=COLS || board[r][c] != word[idx] || board[r][c]=='#') return false;
        board[r][c] = '#';
        bool res = dfs(board, word, r-1,c,idx+1) || dfs(board, word, r+1,c,idx+1) || dfs(board, word, r,c+1,idx+1) || dfs(board, word, r,c-1,idx+1);
        board[r][c] = word[idx];
        return res;
    }
    bool exist(vector<vector<char>>& board, string word) {
        ROWS = board.size();
        COLS = board[0].size();
        for(int i=0; i<ROWS; i++){
            for(int j=0; j<COLS; j++){
                if(dfs(board, word, i, j,0)) return true;
            }
        }
        return false;
    }
};

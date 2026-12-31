class Solution {
public:
    bool recur(int i,int j,int index, vector<vector<bool>> &seen,vector<vector<char>>& board, string &word){
        if (index==word.size()-1) return true;
        seen[i][j]=true;
        bool ans=false;
        if (i+1<board.size() && !seen[i+1][j] && board[i+1][j]==word[index+1]){
            if (recur(i+1,j,index+1,seen,board, word)) return true;
        }
        if (i-1>=0 && !seen[i-1][j] && board[i-1][j]==word[index+1]){
            if (recur(i-1,j,index+1,seen,board, word)) return true;
        }
        if (j+1<board[0].size() && !seen[i][j+1] && board[i][j+1]==word[index+1]){
            if (recur(i,j+1,index+1,seen,board, word)) return true;
        }
        if (j-1>=0 && !seen[i][j-1] && board[i][j-1]==word[index+1]){
            if (recur(i,j-1,index+1,seen,board, word)) return true;
        }
        seen[i][j]=false;
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n=board.size(),m=board[0].size();
        vector<vector<bool>> seen(n,vector<bool> (m,false));
        for (int i=0;i<n;i++){
            for (int j=0;j<m;j++){
                if (board[i][j]==word[0] && recur(i, j, 0, seen, board, word)){
                    return true;
                }
            }
        }
        return false;
    }
};

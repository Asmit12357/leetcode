class Solution {
public:
    bool ex(vector<vector<char>>& board, string word, int m, int n, int index) {
        if (index == word.size())
            return true;
        if (m < 0 || n < 0 || m >= board.size() || n >= board[0].size())
            return false;
        if(board[m][n]!=word[index])return false;
        char temp=board[m][n];
        board[m][n]='#';
        bool fnd=(ex(board, word, m+1, n,index+1)||ex(board, word, m-1, n, index+1)||ex(board, word, m, n+1, index+1)||ex(board, word, m, n-1, index+1));
        board[m][n]=temp;
        return fnd;
            }

            bool exist(vector<vector<char>> & board, string word) {
                for(int i=0;i<board.size();i++){
                    for(int j=0;j<board[0].size();j++){
                        if(ex(board,word,i,j,0))return true;
                    }
                }return false;
            }
        };
class Solution {
public:
    string tictactoe(vector<vector<int>>& moves) {
        vector<vector<int>> board(3, vector<int>(3, 0));
        int count = 0;
        for(vector<int> arr : moves){
            int i = arr[0];
            int j = arr[1];
            if(count % 2 == 0){
                board[i][j] = 1;
            }
            else{
                board[i][j] = 2;
            }
            count++;
        }
        if(
            (board[0][0] == 1 && board[0][1] == 1 && board[0][2] == 1) || 
            (board[1][0] == 1 && board[1][1] == 1 && board[1][2] == 1) ||
            (board[2][0] == 1 && board[2][1] == 1 && board[2][2] == 1) ||
            (board[0][0] == 1 && board[1][1] == 1 && board[2][2] == 1) ||
            (board[2][0] == 1 && board[1][1] == 1 && board[0][2] == 1) ||
            (board[0][0] == 1 && board[1][0] == 1 && board[2][0] == 1) ||
            (board[0][1] == 1 && board[1][1] == 1 && board[2][1] == 1) ||
            (board[0][2] == 1 && board[1][2] == 1 && board[2][2] == 1)
        ){
            return "A";
        }
        else if(
            (board[0][0] == 2 && board[0][1] == 2 && board[0][2] == 2) || 
            (board[1][0] == 2 && board[1][1] == 2 && board[1][2] == 2) ||
            (board[2][0] == 2 && board[2][1] == 2 && board[2][2] == 2) ||
            (board[0][0] == 2 && board[1][1] == 2 && board[2][2] == 2) ||
            (board[2][0] == 2 && board[1][1] == 2 && board[0][2] == 2) ||
            (board[0][0] == 2 && board[1][0] == 2 && board[2][0] == 2) ||
            (board[0][1] == 2 && board[1][1] == 2 && board[2][1] == 2) ||
            (board[0][2] == 2 && board[1][2] == 2 && board[2][2] == 2)
        ){
            return "B";
        }
        else{
            int count = 0;
            for(int i = 0; i < 3; i++){
                for(int j = 0; j < 3; j++){
                    if(board[i][j] == 0) count++;
                }
            }
            if(count == 0) return "Draw";
        }
        return "Pending";
    }
};
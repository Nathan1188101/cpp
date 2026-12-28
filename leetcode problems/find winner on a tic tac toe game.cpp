#include <vector> 
#include <string> 
#include <iostream> 

std::string tictactoe(std::vector<std::vector<int>>& moves) {
 
    //                                  (count, value)
    std::vector<std::vector<char>> board(3, std::vector<char>(3, ' ')); // { ' ', ' ', ' '} x 3 (3 rows of this)
    int count = 0; 

    // check every row, col, and diag
    /*
        [row_i, column_i] 


        [' ', ' ', ' ']
        [' ', ' ', ' ']
        [' ', ' ', ' ']

    */
    

    for (int i = 0; i < moves.size(); i++) {
        count++; 
        int r = moves[i][0]; 
        int c = moves[i][1]; 
        std::cout << r << " " << c << std::endl; 
        char player = (i % 2 == 0) ? 'A' : 'B';          // player
        board[r][c] = player;

        // after placing players move 
        // check if they won 
        if (hasWon(board, player)) {
            return std::string(1, player);              // 1 copy of player: "A" or "B"  
        }
    }

    if (count == 9) {
        return "Draw"; 
    }

    return "Pending"; 

}

bool hasWon(const std::vector<std::vector<char>>& board, char player) {
    for (int i = 0; i < 3; i++) {
        // row i
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player) {
            return true; 
        }

        // column i 
        if (board[0][i] == player && board[1][i] == player && board[2][i] == player) {
            return true; 
        }
    } 

    // diag
    if (board[0][0] == player && board[1][1] == player && board[2][2] == player) {
        return true; 
    }
    // anti diag 
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player) {
        return true; 
    }

    return false; 
}

int main() {
    std::vector<std::vector<int>> moves = {{0,0}, {2,0}, {1,1}, {2,1}, {2,2}};
    tictactoe(moves); 
}
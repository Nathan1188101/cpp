#include <string> 
#include <vector> 
#include <set> 

// BACKTRACKING
// RECURSIVE
// DFS  

bool dfs(std::vector<std::vector<char>>& board, const std::string& word, std::set<std::pair<int, int>>& path, int r, int c, int i) {

    int ROWS = board.size(); 
    int COLS = board[0].size(); 

    if (i == word.size()) {
        return true;
    }
    
    if (r < 0 || c < 0 || r >= ROWS || c >= COLS || word[i] != board[r][c] || path.count({r, c})) {
        return false; 
    }

    path.insert({r, c}); 

    // check all the neighbors, it stops at the first true.
    // if nothing passes, then we'd end up returning false, then it goes back to the node that originally called dfs
    // if there are no more options and everything has failed then moving onto the next iteration of the nested for loop we have going, starting and checking from a new position. 
    // this is called short-circuiting 
    bool result = dfs(board, word, path, r + 1, c, i + 1) || 
                  dfs(board, word, path, r - 1, c, i + 1) || 
                  dfs(board, word, path, r, c + 1, i + 1) || 
                  dfs(board, word, path, r, c - 1, i + 1);  

    path.erase({r, c}); // back track 
    return result;
    
}

bool exist(std::vector<std::vector<char>>& board, std::string word) { 

    std::set<std::pair<int, int>> path; // for tracking visited nodes 
    // insert -> path.insert({r, c}) 
    // erase  -> path.erase({r, c})

    // ecah iteration is a clean slate starting position 
    for (int i = 0; i < board.size(); i++) {

        for (int j = 0; j < board[i].size(); j++) {
            
            if (dfs(board, word, path, i, j, 0)) {
                return true;
            }
            
        }
    }
    return false;
}

int main() {

    std::string word = "CAT"; 
    std::vector<std::vector<char>> board = {
        {'A','B','C','D'},
        {'S','A','A','T'},
        {'A','C','A','E'}
    };

    exist(board, word); 

}
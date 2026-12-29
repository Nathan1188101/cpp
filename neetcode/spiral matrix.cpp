#include <vector> 
#include <set>

// dfs? 
// track seen
// no backtraking
// track seen just so we can know when to turn basically 
// and keep spirling 

std::vector<int> spiralOrder(std::vector<std::vector<int>>& matrix) {

    std::set<std::pair<int, int>> visited; 
    int ptr = 0; 

    while (ptr >= 0 || ptr < (matrix.size() - 1) || visited.count({})) {

    }

}

int main() {

}
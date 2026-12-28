#include <string> 
#include <algorithm> 

int countSubstrings(std::string s) {
    // int leftptr = ((s.size() - 1) / 2); 
    // int rightptr = ((s.size() - 1) / 2); 
    int leftptr = 0; 
    int rightptr = 0; 
    int result = 0; 

    for (int i = 0; i < s.size(); i++) {
        leftptr = i; 
        rightptr = i;
        bool palindromic = true; 
        while (palindromic) {

            // start from center and move out? 
            std::string sub = s.substr(leftptr, rightptr - leftptr + 1); 
            std::string reverse = sub; 
            std::reverse(reverse.begin(), reverse.end()); 

            if (sub != reverse) {
                palindromic = false; 
                break; 
            }
                


            result++; 
            if (leftptr != 0) leftptr--; 
            if (rightptr < s.size()) rightptr++; 

            if (leftptr == 0 || rightptr == s.size()) {
                break; 
            }

        }        
    }

    return result; 
}

int main() {
    std::string s = "abc";  // 3
    std::string s2 = "aaa"; // 6
    countSubstrings(s2); 
}
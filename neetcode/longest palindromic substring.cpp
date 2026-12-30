#include <string> 

std::string longestPalindrome(std::string s) {
        
    int leftptr = 0; 
    int rightptr = 0;
    int maxLen = 0; 
    std::pair<int, int> index; 
    std::string result;  

    for (int i = 0; i < s.size(); i++) {

        leftptr = i;
        rightptr = i; 
        // odd 
        while (leftptr >= 0 && rightptr < s.size() && s[leftptr] == s[rightptr]) {
            if (rightptr - leftptr + 1 > maxLen) {
                maxLen = rightptr - leftptr + 1; 
                index.first = leftptr; 
                index.second = rightptr; 
            }
            leftptr--; 
            rightptr++; 
        }

        leftptr = i; 
        rightptr = i + 1;
        // even
        while (leftptr >= 0 && rightptr < s.size() && s[leftptr] == s[rightptr]) {
            if (rightptr - leftptr + 1 > maxLen) {
                maxLen = rightptr - leftptr + 1;   
                index.first = leftptr; 
                index.second = rightptr;               
            }
            leftptr--; 
            rightptr++; 
        }
    }

    result = s.substr(index.first, maxLen); 

    return result; 

}

int main() {

    std::string s = "ababd"; 
    longestPalindrome(s); 

}
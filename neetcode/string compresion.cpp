#include <string> 
#include <vector> 
#include <iostream> 

int compress(std::vector<char>& chars) {
        
    std::string s; 
    int leftptr = 0; 
    int rightptr = 0; 
    
    while (rightptr < chars.size()) {

        if (chars[leftptr] != chars[rightptr]) {
            // get length of current window 
            int length = rightptr - leftptr; // exlusive right? 
            if (length == 1) {
                s.push_back(chars[leftptr]); 
            } else {
                s.push_back(chars[leftptr]); 
                s += std::to_string(length); 
            }
            leftptr = rightptr; 
        }
        rightptr++; 

    }

    // check again once exiting the loop 
    int length = rightptr - leftptr; 
    if (length == 1) {
        s.push_back(chars[leftptr]); 
    } else {
        s.push_back(chars[leftptr]); 
        s += std::to_string(length); 
    }
    
    int k = s.size(); 
    for (int i = 0; i < k; i++) {
        chars[i] = s[i]; 
    }

    return k; 

}

int main() {

    std::vector<char> input = {'a','a','a','a','a','a','a','a','a','a','a'}; 
    compress(input); 

}
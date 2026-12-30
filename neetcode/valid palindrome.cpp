#include <string> 
#include <cctype> // for isalnum 
#include <iostream> 

bool isPalindrome(std::string s) {

    std::string trimmed; 
    for (char c : s) {
        if (std::isalnum(static_cast<unsigned char>(c))) {
            trimmed.push_back(std::tolower(c)); 
        }
    }

    s = trimmed; 
    int l = 0; 
    int r = s.size() - 1; 

    while (l < r) {
        if (s[l] != s[r]) return false; 
        l++; 
        r--; 
    }
    return true; 

}

int main() {

    std::string s = "Was it a car or a cat I saw?";
    if (isPalindrome(s)) {
        std::cout << "true" << std::endl; 
    } 
    std::cout << "false" << std::endl; 


}
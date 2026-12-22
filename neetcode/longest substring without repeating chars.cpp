#include <iostream> 
#include <unordered_map> 
#include <unordered_set>

int lengthOfLongestSubstring(std::string s) {

    std::unordered_set<char> seen;  
    int result = 0; 
    int left_ptr = 0; 
    int right_ptr = 0; 

    // keep a running best 
    int window = 0; // right_ptr - left_ptr 

    for (int i = 0; i < s.size(); i++) {

        if (seen.count(s[i])) {

            if ((right_ptr - left_ptr) > window)
                window = right_ptr - left_ptr; 

            while (s[left_ptr] != s[right_ptr]) {
                seen.erase(s[left_ptr]); 
                left_ptr++;  
                if (left_ptr > s.size()) {
                    break;                
                }
            }
            left_ptr++; // step one past the repeated char we found on the left 
            if (left_ptr == right_ptr) {
                seen.clear(); 
                seen.insert(s[i]); 
            }
        }
    
        if (!seen.count(s[i])) {    
            seen.insert(s[i]);              
        }   
        right_ptr++;
    }

    if ((right_ptr - left_ptr) > window) {
        window = right_ptr - left_ptr; 
    }
    result = window; 

    return result; 

}

int main() {

    std::string s = "pwwkew";       // 3
    std::string s2 = "abcabcbb";    // 3
    std::string s3 = "aab";         // 2
    std::string s4 = "dvdf";        // 3
    std::string s5 = "tmmzuxt";     // 5
    std::string s6 = "thequickbrownfoxjumpsoverthelazydogthequickbrownfoxjumpsovert"; // 17
    
    int result = lengthOfLongestSubstring(s5); 

    std::cout << "result: " << result << std::endl; 

}
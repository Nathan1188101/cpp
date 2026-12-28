#include <string> 
#include <vector> 
#include <unordered_map> 

bool isValid(std::string s) {

    std::vector<char> stack; 
    std::unordered_map<char, char> dict = {
        {')', '('},
        {']', '['},
        {'}', '{'}
    }; 


    for (char c : s) {
        if (c == '(' || c == '{' || c == '['){
            stack.push_back(c); 
        } else {
            // the empty case here is that the stack starts with a close, can't be valid if that is the case. Checking the back of an empty stack is undefined behaviour so we need to handle that.  
           if (stack.empty() || stack.back() != dict[c]){ // oh return value right?... like we take the key
                return false;
           } 
            stack.pop_back(); 
        }
    }
    return stack.empty(); // if empty then valid 
}

int main() {

    std::string s = "[(])"; // NOT VALID 
    std::string s2 = "[]";
    isValid(s2); 

}
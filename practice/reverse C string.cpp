// reverse a string in place, only using pointers  
#include <cstring> 
#include <iostream> 

/// @brief reverse string in place with only pointers. Returns nothing because we are editing the string itself 
/// @param s 
void reverseString(char* s) { 

    // when we pass an array to this function that takes char* s
    // it decays into a pointer to its first element 
    // so reverseString(str) actually passes &str[0] 

    char* leftptr = &s[0]; 
    char* rightptr = s + strlen(s) - 1; 

    while (leftptr < rightptr) {
        char temp = *leftptr;

        *leftptr = *rightptr; 
        *rightptr = temp;    
        
        leftptr++; 
        rightptr--; 
    }

}

int main() {
    char str[] = "hello";       // char array (has 6 elements cause hidden null terminator)
    char str2[] = "Nathans";

    for (char letter : str2) {
        std::cout << letter; 
    }
    std::cout << std::endl; 
    
    reverseString(str2); 

    for (char letter : str2) {
        std::cout << letter; 
    }
    std::cout << std::endl; 
}
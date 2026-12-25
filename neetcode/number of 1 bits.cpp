#include <string> 
#include <iostream> 
#include <algorithm>    // for std::reverse() 
#include <cstdint>      // for uint32_t (just to be more clear where it omes from )

/// @brief get binary representation of an int by repeatedly dividing by 2 and keeping the remainders.
/// @param n input number to be converted
/// @return binary representation 
std::string toBinary(uint32_t n) {

    if (n == 0) return "0"; 
    std::string s; 
    while (n > 0) {
        s += (n % 2) ? '1' : '0';   // could do n & 1 -> bitwise & or something
        n >>= 1;                    // right shift dropping lowest bit by moving every bit to the right one spot (could just do n /= 2, would give same effect)
    }
    std::reverse(s.begin(), s.end()); // remember after conversion you go backwards through the result to built the binary num 
    return s; 

}

int hammingWeight(uint32_t n) {

    std::string bits = toBinary(n); 

    int count = 0; 
    for (char bit : bits) {
        if (bit == '1') 
            count++; 
    }
    return count; 
}

int main() { 

    uint32_t k = 13; 

    std::cout << "binary representation of " << k << " = " << toBinary(k) << std::endl; 

    std::cout << "num 1 bits: " << hammingWeight(k) << std::endl; 

}
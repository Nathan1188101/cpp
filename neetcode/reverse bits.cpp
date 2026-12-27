#include <string> 
#include <algorithm> 
#include <cmath>
#include <iostream> 
#include <cstdint> // not all compilers include this or something, so add it anyway (32bit ints were underlined on my PC before adding it)

uint32_t reverseBits(uint32_t n) {

    uint32_t result = 0;
    std::string bits; 
    for (int i = 0; i < 32; i++) {              // INSTEAD we always loop 32 times for 32 bit int so that we get the full 32 bit int, so when we convert, the positions for the calculation are accurate (that's the part I was missing before lol)
        bits += (n % 2) ? '1' : '0'; 
        n >>= 1;                                // shift 1 bit right (which divides by 2)
    }
    // normally we would reverse the string, but since we're reversing maybe just leave it cause it'll already be reversed this way 

    // convert binary to decimal 
    // multiple each digit by 2 raised to it's position then add together 
    int pos = 0;
    for (int i = bits.size() - 1; i >= 0; i--) {
        int num = 0; 
        if (bits[i] == '1')
            num = 1; 
        
        result += (num * std::pow(2, pos)); 
        pos++;
        std::cout << result << std::endl; 
    }

    return result;  

}

int main() {

    reverseBits(21); 

}
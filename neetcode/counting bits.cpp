#include <vector> 
#include <string> 
#include <algorithm> 

std::vector<int> countBits(int n) {

    std::vector<int> result; 

    // return count of 1's in each binary representation 
    // of 0 to n 
    for (int i = 0; i <= n; i++) {
        int current = i; 
        std::string bits; 
        while (current > 0) {
            bits += (current % 2) ? '1' : '0'; 
            current >>= 1; // shift right 1, divides by 2
        }
        std::reverse(bits.begin(), bits.end()); // reverse in place 

        int count = 0; 
        for (char b : bits) {
            if (b == '1')
                count++; 
        }
        result.push_back(count); 
    }
    return result; 
}

int main() {

}
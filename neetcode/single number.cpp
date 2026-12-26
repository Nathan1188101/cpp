#include <vector> 
#include <unordered_map>
#include <iostream> 

// my solution 
int singleNumber(std::vector<int>& nums) {

    int result = 0; 
    std::unordered_map<int, int> numbers; // uses O(n) space 

    // find the number that occurs once
    for (int num : nums) { 

        numbers[num] += 1; 

    }

    for (auto [num, occurances] : numbers) {

        if (occurances == 1) {

            result = num; 
        }

    }

    return result; 

}

// O(1) space solution 
int better_singleNumber(std::vector<int>& nums) {

    // should use XOR operations for the solution

}

int main() { 

    int a = 0; 

    // understanding  
    std::cout << (a ^ a) << std::endl;      // a ^ a = 0      a num XORed with itself cancels out

    std::cout << (a ^ 0) << std::endl;      // a ^ 0 = a.     a num XORed with itself leave the num unchanged 

    std::cout << 

}
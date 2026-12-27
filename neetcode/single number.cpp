#include <vector> 
#include <unordered_map>
#include <iostream> 

// my solution (not the intended solution)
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
    // XOR is like addition without the carry 

    // the reason this works, is because with XOR on duplicates, they will always cancel out => 0 
    // so all duplicate binary representations are going to cancel out, leaving behind the one binary
    // representation that we are looking for. The one non-repeated number. 

    // REMEMBER: 
    /*
        ORDER does NOT matter with XOR 

        XOR is commuicative (order) and associative (grouping). 

        meaning: 

        a ^ b = b ^ a 

        and 

        a ^ (b ^ c) = (a ^ b) ^ c  
    */

    int acc = 0; // think of the acc basically doing => nums[0] ^ nums[1] ^ nums[2] ... ^ nums[n - 1]

    for (int num : nums) {

        acc = num ^ acc;  

    }

    return acc; 
}

int main() { 

    int a = 5; 
    std::vector<int> nums = {1, 2, 10, 4, 4, 1, 2};

    // understanding  
    std::cout << (a ^ a) << std::endl;      // a ^ a = 0      a num XORed with itself cancels out

    std::cout << (a ^ 0) << std::endl;      // a ^ 0 = a.     a num XORed with 0 leave the num unchanged  

    std::cout << better_singleNumber(nums) << std::endl; 
}
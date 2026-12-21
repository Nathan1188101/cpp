#include <iostream> 
#include <vector> 

std::vector<int> productExceptSelf(std::vector<int>& nums) {

    std::vector<int> results(nums.size(), 1);

    int prefix = 1; 
    for (int i = 0; i < nums.size(); i++) {
        results[i] = prefix;
        prefix *= nums[i]; 
    }

    int postfix = 1; 
    for (int i = nums.size() - 1; i >= 0; i--) {
        results[i] *= postfix;
        postfix *= nums[i]; 
    }

    return results; 
}

int main() {

    std::vector<int> a = { 1, 2, 3, 4 };
    std::vector<int> results = productExceptSelf(a); 

    for (int num : results) {
        std::cout << "nums: " << num << "," << std::endl; 
    } 

}
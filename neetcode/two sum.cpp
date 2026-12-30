#include <vector>
#include <unordered_map> 

std::vector<int> twoSum(std::vector<int>& nums, int target) {

    std::vector<int> result; 
    std::unordered_map<int, int> seen; 
        
    for (int i = 0; i < nums.size(); i++) {
        int need = target - nums[i]; 
        if (seen.count(need)) return {seen[need], i}; 
        seen[nums[i]] = i; 
    }
    return {}; 
}

int main() {

    std::vector<int> numbers = {3,4,5,6}; // output {0, 1}
    twoSum(numbers, 7); 

}
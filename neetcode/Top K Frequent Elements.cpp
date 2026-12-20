#include <iostream> 
#include <vector> 
#include <unordered_map> 

// given array nums and int k, return k most frequent numbers in nums 

std::vector<int> topKFrequent(std::vector<int>& nums, int k) {
        
    std::unordered_map<int, int> occurances;  

    for (int num : nums) {
        occurances[num]++; // if exists value = 0 then + 1 ... I think?, otherwise key value will ++
    }

    for (const auto& [num, seen] : occurances) {
        std::cout << num << ": " << seen << std::endl; 
    }
    return {};
}

int main() {
    
    std::vector<int> a = {1, 2, 3, 4, 5, 5, 6, 5, 1, 6}; 
    int b = 2; 

    std::cout << "size of nums: " << a.size() << std::endl;

    topKFrequent(a, b); 


}
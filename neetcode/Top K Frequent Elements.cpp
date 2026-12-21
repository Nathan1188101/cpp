#include <iostream> 
#include <vector> 
#include <unordered_map> 

// given array nums and int k, return k most frequent numbers in nums 

std::vector<int> topKFrequent(std::vector<int>& nums, int k) {
        
    std::unordered_map<int, int> occurances;  
    std::vector<std::vector<int>> bucket_sort(nums.size() + 1); // need + 1 cause we ignore the zero for our use case 
    std::vector<int> output; 

    for (int num : nums) {
        occurances[num]++; // if exists value = 0 then ++ makes it 1, otherwise key value will ++
    }

    for (const auto& [num, seen] : occurances) {
        std::cout << num << ": " << seen << std::endl; 
        bucket_sort[seen].push_back(num);  
    }

    // start at end of output and start going backwars to find k most seen 
    for (int i = bucket_sort.size() - 1; i > 0; i--) {

        // never runs if bucket_sort[i] = {} (empty array)
        for (int num : bucket_sort[i]) {
            output.push_back(num);

            if (output.size() == k)
                return output; 
        }
    }

    return output;

}

int main() {
    
    std::vector<int> a = {1, 2, 3, 4, 5, 5, 6, 5, 1, 6}; 
    int b = 2; 

    std::cout << "size of nums: " << a.size() << std::endl;

    std::vector<int> output = topKFrequent(a, b); 

    for (int num : output) {
        std::cout << "output: " << num << std::endl;         
    }



}
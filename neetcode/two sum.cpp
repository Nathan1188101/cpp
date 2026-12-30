#include <vector>


std::vector<int> twoSum(std::vector<int>& nums, int target) {

    std::vector<int> result; 
        
    for (int i = 0; i < nums.size(); i++) {
        for (int j = 0; j < nums.size(); j++) {
            if (nums[i] + nums[j] == target && i != j) {

                if (i < j) {
                    result.push_back(i);
                    result.push_back(j);
                    continue; 
                }
                result.push_back(j); 
                result.push_back(i); 
            }
        }
    }
    return result; 
}

int main() {

    std::vector<int> numbers = {3,4,5,6}; // output {0, 1}
    twoSum(numbers, 7); 

}
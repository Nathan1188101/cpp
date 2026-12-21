    #include <iostream>
    #include <vector>

    bool hasDuplicate(std::vector<int>& nums) {

        std::cout << "size of array: " << nums.size() << std::endl; 
        
        for (int i = 0; i < nums.size(); i++) {

            int current = nums[i];

            for (int j = 0; j < nums.size(); j++) {

                if (current == nums[j] && i != j)
                    return true;

            }
        }

        return false; 

    }

    int main() {

        std::vector<int> a = {1, 2, 5, 3, 6, 7, 8, 1};

        bool result = hasDuplicate(a); 
        if (result)
            std::cout << "true" << std::endl; 

        else
            std::cout << "false" << std::endl; 

    }
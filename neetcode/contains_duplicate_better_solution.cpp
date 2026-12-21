    #include <iostream>
    #include <vector>
    #include <unordered_set> 

    bool hasDuplicate(std::vector<int>& nums) {

        // a set never stores the same value twice 
        std::unordered_set<int> seen; // takes O(1) lookup time 

        for (int num : nums) {
            if (seen.count(num)) // count only returns 0 or 1
                return true;
            seen.insert(num);
        }

        return false; 

    }

    int main() {

        std::vector<int> a = {1, 2, 5, 3, 6, 7, 8, 123};

        bool result = hasDuplicate(a); 
        if (result)
            std::cout << "true" << std::endl; 

        else
            std::cout << "false" << std::endl; 

    }
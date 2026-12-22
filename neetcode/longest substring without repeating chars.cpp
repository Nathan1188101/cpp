#include <iostream> 
#include <unordered_map> 
#include <unordered_set>

int lengthOfLongestSubstring(std::string s) {

    std::unordered_map<std::string, int> map;
    std::unordered_set<char> seen;  

    // slide the window, until we detect a char already in the window 
    // keep inserting into unordered set until we encounter something we've already seen
    // save into hashmap the substring -> count

    int count = 0; 
    std::string substring; 

    for (char letter : s) {
        //std::cout << letter << std::endl;  

        if (seen.count(letter)) {
            std::cout << "seen already: " << letter << std::endl; 
            std::string temp; 

            for (auto letter : seen) {
                temp.push_back(letter); 
            }
            std::cout << "temp string: " << temp << std::endl; 
        
            map[temp] = count; 

            // clear seen 
            seen.clear(); 
            count = 0; 

        }

        // always do this anyway I suppose? instead of in else block 
        count++; 
        seen.insert(letter);
        std::cout << letter << " added" << std::endl; 
      

    }

    // at this point we've exited the input string iteration 
    // if we've gotten to the end of the string, without encoutnering a seen char and seen still has info in it, we should add it to the map
    // we need to take what we have and push into hash map 
    if (!seen.empty()) {
        std::string temp; 
        int count = 0; 

        for (auto letter : seen) {
            temp.push_back(letter); 
            count++; 
        }

        map[temp] = count; 

        seen.clear(); 
    }

    int result = 0; 
    for (auto& [substr, count] : map) {
        std::cout << "substr: " << substr << " count: " << count << std::endl;
        if (count > result)
            result = count; 
    }

    return result; 

}

int main() {

    std::string s = "pwwkew";       // 3
    std::string s2 = "abcabcbb";    // 3
    std::string s3 = "aab";         // 2
    std::string s4 = "dvdf";        // 3
    
    int result = lengthOfLongestSubstring(s4); 

    std::cout << "result: " << result << std::endl; 

}
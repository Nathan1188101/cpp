#include <iostream> 
#include <vector>
#include <unordered_map>
#include <algorithm>  

/*
    ok we need to group anagrams 

    so go through the given input string array 

    find strings that contain the same letters and amount of times used,
    
    i.e aab and abb are NOT to be grouped together. 

    they use the same letters sure BUT are NOT anagrams. 

    anagrams must be same letters, same amount used, and same length 

    example: stop, pots, tops       <- anagrams 


    WHAT DO WE NEED? 
    - hashmap 

    INCORRECT FIRST SOLUTION
    - tried using alphabet score, but realized different combos produce same score
    - no good 

    WHAT SHOULD THE KEY ACTUALLY BE? 
    - what could keep more unique info in the key?
    - length and letters 
    - that's unique
    - has to be the same length and contain the same letter 

    so what if the key was just the letters in alphabetic order? would stay the same length, and contain all the letters
    this sounds like it should be more unique/contain more info in the key than just an int...

*/

// std::string ALPHABET = "0abcdefghijklmnopqrstuvwxyz";

std::vector<std::vector<std::string>> groupAnagrams(std::vector<std::string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> anagrams; // key = 'abc' value = { anagrams }
        std::vector<std::vector<std::string>> output; 

        for (int i = 0; i < strs.size(); i++) {

            
            std::string key = strs[i]; // sort function sorts in place, so make copy and then sort it, don't wanna lose the original
            std::sort(key.begin(), key.end()); // sort to become key 

            anagrams[key].push_back(strs[i]);
            
        }

        for (auto& [score, anagram] : anagrams) {

            output.push_back(anagram); 
        }
       
        return output;
}

int main() {

    std::vector<std::string> words = {"act","pots","tops","cat","stop","hat"};
    // std::vector<std::string> words = {"ac","d"};
    
    std::vector<std::vector<std::string>> output = groupAnagrams(words);

    std::cout << "output: " << std::endl; 
    for (auto group : output) {
        std::cout << " "; 
        for (auto word : group) 
            std::cout << word << " ";
        std::cout << std::endl; 
    }

    // debug
    // for (int i = 0; i < ALPHABET.size(); i++) {
    //     std::cout << "index: " << i << " letter: " << ALPHABET[i] << std::endl; 
    // }
    
}
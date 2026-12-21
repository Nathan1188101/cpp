#include <iostream> 
#include <vector>
#include <unordered_map> 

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

*/

std::string ALPHABET = "0abcdefghijklmnopqrstuvwxyz"; // use index as value of letter -> for key 

std::vector<std::vector<std::string>> groupAnagrams(std::vector<std::string>& strs) {
        std::unordered_map<int, std::vector<std::string>> anagrams; 
        std::vector<std::vector<std::string>> output; 

        // the key should be a score which is calculated based on the alphabet 
        // so add the index of each letter together = score 
        // should be the same for anagrams no matter the order of the letters 
        for (int i = 0; i < strs.size(); i++) {
            int score = 0; 
            for (char c : strs[i]) {
                // get value of letter 
                size_t pos = ALPHABET.find(c); // if not found returns std::string::npos 
                score += pos;
            }

            //std::cout << "string " << strs[i] << " score: " << score << std::endl;   
            anagrams[score].push_back(strs[i]); // if key doesn't exist yet, it will add it along with empty vector value pair (so don't need to check)

        }

        for (auto& [score, anagram] : anagrams) {
            //std::cout << "Score: " << score << std::endl;
            output.push_back(anagram); 
            // for (auto& word : anagram)
            //     //std::cout << " Anagram: " << word << std::endl; 
            //     output.push_back(word); 
            //std::cout << std::endl; 
        }
       
        return output;
}

int main() {

    // std::vector<std::string> words = {"act","pots","tops","cat","stop","hat"};
    std::vector<std::string> words = {"ac","d"};
    
    std::vector<std::vector<std::string>> output = groupAnagrams(words);

    std::cout << "output: " << std::endl; 
    for (auto group : output) {
        for (auto word : group) 
            std::cout << word << " ";
        std::cout << std::endl; 
    }

    // debug
    for (int i = 0; i < ALPHABET.size(); i++) {
        std::cout << "index: " << i << " letter: " << ALPHABET[i] << std::endl; 
    }
    
}
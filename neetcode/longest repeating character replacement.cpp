#include <iostream> 
#include <unordered_map> 

// while the window needs more than k replacements it is invalid, so we shrink from the left 
// check if window needs more than k replacements 


int characterReplacement(std::string s, int k) {

    // max map could ever be is 26 characters held (so O(26) which we still consider linear time I believe)
    std::unordered_map<char, int> map; // contains info about what is currently in the window 

    int left_ptr = 0; 
    int right_ptr = 0; 
    int result = 0; // window 


    for (char letter : s) {

        map[letter] += 1;
        right_ptr++;
        
        // valid window = windowlen - count[most frequent letter in window] <= k 
        // if not valid -> shift left pointer until valid
        int frequent = 0; 
        for (auto [letter, count] : map) {
            if (count > frequent) {
                frequent = count; 
            }
        }
        if (((right_ptr - left_ptr) - frequent) > k) {
            while (((right_ptr - left_ptr) - frequent) > k) {
                map[s[left_ptr]] -= 1; 
                left_ptr++;
            }
        }

        if ((right_ptr - left_ptr) > result) {
            result = (right_ptr - left_ptr);
        }
 
    }
    return result; 
}

int main() {

    std::string test = "XYYX"; int k = 2;       // 4 
    std::string test2 = "AAABABB"; int l = 1;   // 5
    std::string test3 = "AABABBA"; int h = 1;   // 4 

    int result = characterReplacement(test2, l); 

    std::cout << "result: " << result << std::endl;

}
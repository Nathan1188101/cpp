#include <string> 
#include <unordered_map> 

struct data {
    int count; 
    int index; 
};

int firstUniqueChar(std::string s) {

    int result = s.size();
    std::unordered_map<char, data> map; 

    for (int i = 0; i < s.size(); i++) {
        char c = s[i]; 
        map[c].count += 1;
        map[c].index = i;  
    }

    for (auto [c, d] : map) {
        
        if (d.count == 1) {
            if (d.index < result) {
                result = d.index; 
            }
        }
            
    }
    return result == s.size() ? -1 : result;  
}

int main() {
    std::string s = "neetcodeislove"; 
    firstUniqueChar(s); 
}
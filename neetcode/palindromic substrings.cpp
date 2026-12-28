#include <string> 
#include <algorithm> 

int countSubstrings(std::string s) {

    int leftptr = 0; 
    int rightptr = 0; 
    int result = 0; 

    for (int i = 0; i < s.size(); i++) {

        // could condense but I'll leave these here like this for now. 
        leftptr = i; 
        rightptr = i;

        result += countPali(s, leftptr, rightptr); 

        leftptr = i; 
        rightptr = i + 1; 
        
        result += countPali(s, leftptr, rightptr); 

    }

    return result; 
}

// interviewers may not like the redundant/copy pasted code. So make a function since both times the while loop did the same thing
// also could remove the pointer initializations and just pass them straight in (increases perforamnce a tad cause less steps)
int countPali(std::string s, int leftptr, int rightptr) {
    int result = 0; 

    while (leftptr >= 0 && rightptr < s.size() && s[leftptr] == s[rightptr]) {

        result++;
        leftptr--; 
        rightptr++;     

    }
    return result;
}

int main() {
    std::string s = "abc";  // 3
    std::string s2 = "aaa"; // 6
    countSubstrings(s2); 
}
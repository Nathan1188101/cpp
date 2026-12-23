#include <vector> 
#include <algorithm> 
#include <cmath> 

int minEatingSpeed(std::vector<int>& piles, int h) {

    // h is max time we have 
    // max k could be is the max value in piles 
    // min k could be is 1 
    // find median from 1 ... max value in piles 
    // need pointers 

    int leftptr = 1; 
    int rightptr = *std::max_element(piles.begin(), piles.end());  // returns iterator so *, deref the iterator. 
    int result = rightptr; // max solution could possibly be 

    while (leftptr <= rightptr) {

        int k = (leftptr + rightptr) / 2; 
        long long hours = 0; 

        for (auto p : piles) {
            hours += std::ceil((double)p / k); // running hours total
        }

        if (hours <= h) {
            result = std::min(result, k);
            rightptr = k - 1; 
        } else {
            leftptr = k + 1; 
        }

    }

    return result; 

}

int main() { 


}
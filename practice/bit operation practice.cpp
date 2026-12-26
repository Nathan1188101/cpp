#include <cstdint>      // for uint32_t 
#include <iostream> 

/*
    My task here is to fill in the logic for each function. 

    - setBit(uint32_t x, int i)                  // set bit i to a 1 
    - clearBit(uint32_t x, int i)                // set bit i to a 0
    - toggleBit(uint32_t x, int i)               // flip bit i 
    - testBit(uint32_t x, int i)                 // is bit i a 1?    
*/

/// @brief set bit i to a 1 
/// @param x 32 bit int
/// @param i bit position
/// @return 
uint32_t setBit(uint32_t x, int i) {

    // make a mask 
    // then do operation 
    uint32_t mask = 1u << i;    // 1u tells compiler to treat it as an unsigned int (plain 1 is signed int)
    return x | mask;            // | = bitwise OR     
    

}

/// @brief set bit i to a 0
/// @param x 
/// @param i 
/// @return 
uint32_t clearBit(uint32_t x, int i) {

    uint32_t mask = 1u << i;    // use left shift to get to target bit 
    return x & mask; 


}

/// @brief flip bit i 
/// @param x 
/// @param i 
/// @return 
uint32_t toggleBit(uint32_t x, int i) {

    uint32_t mask = 1u << i;    // shiting 1 to our target position
    return x ^ mask;            // 1 ^ 1 = 0
                                // 0 ^ 1 = 1

}


/// @brief test if bit i = 1 
/// @param x 
/// @param i 
/// @return 
bool testBit(uint32_t x, int i) {
    return x & (1u << i);
}
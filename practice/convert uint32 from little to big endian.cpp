#include <cstdint> 

/*
    Endianness = the order in which a multi-byte number's bytes are stored in memory 

    Say we have uint32_t, this is 4 bytes. 

    0x12345678 <- each pair of hex digits is one byte 
    
    0x 12 34 56 78 
       ^^       ^^
       msb      lsb         (most significant bit), and (least significant bit)

    Memory addresses run from low to high, but there are two conventions that disagree
    on which byte goes first. 

*/

/// @brief big endian = msb first, lsb last 
/// @param x 
/// @return 
uint32_t convertToBigEndian(uint32_t x) {

}

/// @brief little endian = lsb first, msb last (so reverse order)
/// @param x 
/// @return 
uint32_t convertToLittleEndian(uint32_t x) {

    

}
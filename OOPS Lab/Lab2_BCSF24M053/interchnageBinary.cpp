#include <iostream>
#include <bitset>
#include <cstdlib>  // For rand()

using namespace std;

int main() {
    unsigned char n = 253;  // Initialize with a random number between 0 and 255
    cout << "Original Binary: " << bitset<8>(n) << endl;

    // Extract the first 4 bits (7 to 4) and the last 4 bits (3 to 0)
    unsigned char firstFourBits = (n >> 4) & 0x0F;  // Get the first 4 bits
    unsigned char lastFourBits = n & 0x0F;           // Get the last 4 bits

    // Clear the first 4 bits and the last 4 bits from the original number
    n &= 0xF0;  // Clear the last 4 bits
    n &= 0x0F;  // Clear the first 4 bits

    // Swap the first 4 bits with the last 4 bits
    n |= (lastFourBits << 4);  // Place the last 4 bits in the first 4 positions
    n |= (firstFourBits);      // Place the first 4 bits in the last 4 positions

    cout << "Binary after swapping: " << bitset<8>(n) << endl;
    cout << "Number after swapping: " << (int)n << endl;

    return 0;
}

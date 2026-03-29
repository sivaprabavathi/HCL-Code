#include <stdio.h>

#define BYTE_SWAP_16(x) ( ((x) >> 8) | ((x) << 8) )

int main() {
    unsigned short val = 0x1234;
    unsigned short swapped = BYTE_SWAP_16(val);

    printf("Original : 0x%X\n", val);
    printf("Swapped  : 0x%X\n", swapped);

    return 0;
}
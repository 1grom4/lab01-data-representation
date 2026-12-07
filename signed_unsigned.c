#include <stdio.h>
#include <stdint.h>

int main(void)
{
    int8_t signed_value = -1;
    uint8_t unsigned_value = 255;

    printf("Signed: %d\n", signed_value);
    printf("Unsigned: %u\n", (unsigned)unsigned_value);

    printf("Signed hex: 0x%02X\n",
           (unsigned char)signed_value);

    printf("Unsigned hex: 0x%02X\n",
           unsigned_value);

    return 0;
}
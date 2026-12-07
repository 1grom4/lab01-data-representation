#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t value = 255;

    printf("Before: %u\n", (unsigned)value);

    value++;

    printf("After: %u\n", (unsigned)value);

    value = 254;
    value++;
    printf("254 + 1 = %u\n", (unsigned)value);

    value = 255;
    value++;
    printf("255 + 1 = %u\n", (unsigned)value);

    value = 255;
    value += 2;
    printf("255 + 2 = %u\n", (unsigned)value);

    return 0;
}
#include <stdio.h>
#include <stdint.h>
#include <ctype.h>

void print_binary(uint8_t value)
{
    for (int i = 7; i >= 0; i--) {
        printf("%u", (value >> i) & 1u);
    }
}

int main(void)
{
    unsigned int input;

    printf("Enter value (0-255): ");

    if (scanf("%u", &input) != 1 || input > 255) {
        printf("Invalid input!\n");
        return 1;
    }

    uint8_t value = (uint8_t)input;

    printf("\nDecimal:      %u\n", (unsigned)value);
    printf("Hexadecimal:  0x%02X\n", value);

    printf("Binary:       ");
    print_binary(value);
    printf("\n");

    if (isprint(value)) {
        printf("Character:    %c\n", value);
    }

    uint32_t number = 0x12345678;
    unsigned char *p = (unsigned char *)&number;

    printf("\n32-bit value: 0x%08X\n", number);
    printf("Size: %zu bytes\n", sizeof(number));

    printf("Memory:\n");

    for (int i = 0; i < 4; i++) {
        printf("byte %d: 0x%02X\n", i, p[i]);
    }

    if (p[0] == 0x78) {
        printf("Byte order: Little-endian\n");
    } else if (p[0] == 0x12) {
        printf("Byte order: Big-endian\n");
    }

    return 0;
}
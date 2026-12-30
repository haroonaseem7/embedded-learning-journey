#include <stdio.h>

int main(void)
{
    int a = 13, b = 5;

    printf("--- Arithmetic ---\n");
    printf("Sum: %d\n", a + b);
    printf("Difference: %d\n", a - b);
    printf("Product: %d\n", a * b);
    printf("Quotient: %d\n", a / b);
    printf("Remainder: %d\n", a % b);

    printf("--- Comparison ---\n");
    printf("a > b: %d\n", a > b);
    printf("a == b: %d\n", a == b);

    printf("--- Bitwise ---\n");
    printf("a & b: %d\n", a & b);
    printf("a | b: %d\n", a | b);
    printf("a ^ b: %d\n", a ^ b);
    printf("a << 1: %d\n", a << 1);
    printf("a >> 1: %d\n", a >> 1);

    printf("--- Register practice ---\n");
    unsigned int reg = 0;
    reg |= (1u << 3);    /* set bit 3 */
    reg |= (1u << 0);    /* set bit 0 */
    printf("After set: %u\n", reg);
    reg &= ~(1u << 3);   /* clear bit 3 */
    printf("After clear: %u\n", reg);
    reg ^= (1u << 1);    /* toggle bit 1 */
    printf("After toggle: %u\n", reg);
    printf("Bit 1 value: %u\n", (reg >> 1) & 1u);

    return 0;
}
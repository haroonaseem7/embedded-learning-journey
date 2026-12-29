#include <stdio.h>

int main(void)
{
    int led_pin = 13;
    char led_state = 'H';
    float voltage = 5.0f;
    unsigned char sensor_value = 255;

    printf("LED pin      : %d\n", led_pin);
    printf("LED state    : %c\n", led_state);
    printf("Voltage      : %.2f V\n", voltage);
    printf("Sensor value : %u\n", sensor_value);

    printf("\nSize of char  : %d byte\n", (int)sizeof(char));
    printf("Size of int   : %d bytes\n", (int)sizeof(int));
    printf("Size of float : %d bytes\n", (int)sizeof(float));

    /* 8-bit unsigned value goes back to 0 after 255 */
    sensor_value = sensor_value + 1;
    printf("\n255 + 1 in unsigned char = %u\n", sensor_value);

    return 0;
}
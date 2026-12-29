#include <stdio.h>

int main(void)
{
    int led_state = 0;

    printf("Embedded Learning Journey - Day 1\n");

    for (int i = 0; i < 6; i++)
    {
        led_state = !led_state; // toggle 0 -> 1 -> 0 ...
        printf("LED is %s\n", led_state ? "ON" : "OFF");
    }

    return 0;
}
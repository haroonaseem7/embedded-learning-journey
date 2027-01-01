#include <stdio.h>

int led_resistor(int supply_mv, int led_mv, int current_ma)
{
    return (supply_mv - led_mv) / current_ma;
}

int average(const int values[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += values[i];
    }
    return sum / size;
}

int maximum(const int values[], int size)
{
    int max = values[0];
    for (int i = 1; i < size; i++) {
        if (values[i] > max) {
            max = values[i];
        }
    }
    return max;
}

int main(void)
{
    int temps[] = {25, 28, 31, 35, 26};
    int size = sizeof(temps) / sizeof(temps[0]);

    printf("--- Sensor readings ---\n");
    for (int i = 0; i < size; i++) {
        printf("Reading %d: %d C\n", i + 1, temps[i]);
    }

    printf("Average: %d C\n", average(temps, size));
    printf("Maximum: %d C\n", maximum(temps, size));

    printf("--- LED resistor ---\n");
    printf("Resistor needed: %d ohm\n", led_resistor(5000, 2000, 10));

    return 0;
}
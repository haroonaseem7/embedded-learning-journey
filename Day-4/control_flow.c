#include <stdio.h>

int main(void)
{
    int temps[3] = {25, 45, 70};

    printf("--- if / else ---\n");
    for (int i = 0; i < 3; i++)
    {
        if (temps[i] <= 30)
        {
            printf("%d C: Normal\n", temps[i]);
        }
        else if (temps[i] <= 60)
        {
            printf("%d C: Warm, fan ON\n", temps[i]);
        }
        else
        {
            printf("%d C: Hot, alarm ON\n", temps[i]);
        }
    }

    printf("--- switch ---\n");
    int mode = 2;
    switch (mode)
    {
    case 1:
        printf("Mode: OFF\n");
        break;
    case 2:
        printf("Mode: AUTO\n");
        break;
    default:
        printf("Mode: UNKNOWN\n");
        break;
    }

    printf("--- LED blink (for) ---\n");
    for (int i = 1; i <= 3; i++)
    {
        printf("Blink %d: ON -> OFF\n", i);
    }

    printf("--- countdown (while) ---\n");
    int count = 3;
    while (count > 0)
    {
        printf("%d\n", count);
        count--;
    }

    printf("--- Voltage divider ---\n");
    int vin_mv = 5000, r1 = 220, r2 = 330;
    int vout_mv = vin_mv * r2 / (r1 + r2);
    printf("Vout: %d mV\n", vout_mv);

    return 0;
}
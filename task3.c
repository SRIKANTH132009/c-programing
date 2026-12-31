
#include <stdio.h>

int main(void)
{
    int category, band;
    double distance, fare;

    printf("Enter category (1-Regular, 2-Student, 3-Senior): ");
    if (scanf("%d", &category) != 1)
        return 1;

    printf("Enter distance: ");
    if (scanf("%lf", &distance) != 1)
        return 1;

    if (distance <= 0 || distance > 50 ||
        category < 1 || category > 3)
    {
        printf("Invalid input\n");
        return 0;
    }

    // Determine distance band
    if (distance <= 5)
        band = 1;
    else if (distance <= 10)
        band = 2;
    else if (distance <= 20)
        band = 3;
    else
        band = 4;

    // Calculate base fare
    switch (band)
    {
        case 1:
            fare = 10;
            break;

        case 2:
            fare = 20;
            break;

        case 3:
            fare = 35;
            break;

        case 4:
            fare = 50;
            break;

        default:
            printf("Invalid band\n");
            return 0;
    }

    // Apply passenger concession
    switch (category)
    {
        case 1:
            break;

        case 2:
            fare *= 0.90;
            break;

        case 3:
            fare *= 0.85;
            break;
    }

    printf("Fare: Rs. %.2f\n", fare);

    return 0;
}

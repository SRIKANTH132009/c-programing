
#include <stdio.h>

int main(void)
{
    int category, peak;
    double distance, fare, discount = 0.0;

    printf("Enter category (1-Regular, 2-Student, 3-Senior): ");
    if (scanf("%d", &category) != 1)
        return 1;

    printf("Enter distance in km: ");
    if (scanf("%lf", &distance) != 1)
        return 1;

    printf("Peak hour? (1-Yes, 0-No): ");
    if (scanf("%d", &peak) != 1)
        return 1;

    // Input validation
    if (distance <= 0 || distance > 50)
    {
        printf("Invalid distance\n");
    }
    else if (category < 1 || category > 3)
    {
        printf("Invalid passenger category\n");
    }
    else if (peak != 0 && peak != 1)
    {
        printf("Invalid peak-hour value\n");
    }
    else
    {
        // Base fare calculation
        if (distance <= 5)
            fare = 10;
        else if (distance <= 10)
            fare = 20;
        else if (distance <= 20)
            fare = 35;
        else
            fare = 50;

        // Peak-hour surcharge
        if (peak == 1)
            fare += fare * 0.20;

        // Passenger concession
        if (category == 2)
            discount = 0.10;
        else if (category == 3)
            discount = 0.15;

        fare -= fare * discount;

        printf("Final Fare: Rs. %.2f\n", fare);
    }

    return 0;
}

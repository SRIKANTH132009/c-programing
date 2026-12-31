
#include <stdio.h>

int main(void)
{
    double distance, fare, total = 0.0;
    int category, peak, count = 0;

    printf("CAMPUS TRANSPORT SYSTEM\n");

    while (1)
    {
        int ch;

        printf("\nEnter distance (-1 to stop): ");

        if (scanf("%lf", &distance) != 1)
        {
            printf("Malformed distance. Record rejected.\n");

            while ((ch = getchar()) != '\n' && ch != EOF)
            {
            }

            continue;
        }

        // Exit condition
        if (distance == -1)
            break;

        // Distance validation
        if (distance <= 0 || distance > 50)
        {
            printf("Invalid distance. Record rejected.\n");
            continue;
        }

        printf("Enter category (1-Regular, 2-Student, 3-Senior): ");

        if (scanf("%d", &category) != 1)
        {
            printf("Malformed category. Record rejected.\n");

            while ((ch = getchar()) != '\n' && ch != EOF)
            {
            }

            continue;
        }

        if (category < 1 || category > 3)
        {
            printf("Invalid category. Record rejected.\n");
            continue;
        }

        printf("Peak hour? (1-Yes, 0-No): ");

        if (scanf("%d", &peak) != 1)
        {
            printf("Malformed peak input. Record rejected.\n");

            while ((ch = getchar()) != '\n' && ch != EOF)
            {
            }

            continue;
        }

        if (peak != 0 && peak != 1)
        {
            printf("Invalid peak value. Record rejected.\n");
            continue;
        }

        // Calculate base fare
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
            fare *= 0.90;
        else if (category == 3)
            fare *= 0.85;

        printf("Trip Fare: Rs. %.2f\n", fare);

        total += fare;
        count++;
    }

    printf("\nValid Records: %d\n", count);
    printf("Total Collection: Rs. %.2f\n", total);

    return 0;
}

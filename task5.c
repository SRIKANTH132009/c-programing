
#include <stdio.h>

int conditionCount = 0;
int loopCount = 0;
int validationCalls = 0;

// Function to validate distance
int validateDistance(double d)
{
    validationCalls++;

    conditionCount++;

    if (d > 0)
    {
        conditionCount++;

        if (d <= 50)
            return 1;
    }

    return 0;
}

// Fare calculation using two methods
double calculateFare(double distance, int method)
{
    double fare;
    int band;

    if (method == 1)
    {
        // If-else implementation
        conditionCount++;

        if (distance <= 5)
            fare = 10;
        else
        {
            conditionCount++;

            if (distance <= 10)
                fare = 20;
            else
            {
                conditionCount++;

                if (distance <= 20)
                    fare = 35;
                else
                    fare = 50;
            }
        }
    }
    else
    {
        // Switch implementation
        conditionCount++;

        if (distance <= 5)
            band = 1;
        else
        {
            conditionCount++;

            if (distance <= 10)
                band = 2;
            else
            {
                conditionCount++;

                if (distance <= 20)
                    band = 3;
                else
                    band = 4;
            }
        }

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

            default:
                fare = 50;
                break;
        }
    }

    return fare;
}

int main(void)
{
    double d[] = {4, 8, 15, 25, 5, 10, 20};
    int n = 7;

    // First implementation
    printf("ELSE-IF IMPLEMENTATION\n");

    conditionCount = 0;
    loopCount = 0;
    validationCalls = 0;

    for (int i = 0; i < n; i++)
    {
        loopCount++;

        if (validateDistance(d[i]))
        {
            printf("%.2f ", calculateFare(d[i], 1));
        }
    }

    printf("\nCondition Evaluations: %d", conditionCount);
    printf("\nLoop Iterations: %d", loopCount);
    printf("\nValidation Calls: %d\n", validationCalls);

    // Second implementation
    printf("\nSWITCH IMPLEMENTATION\n");

    conditionCount = 0;
    loopCount = 0;
    validationCalls = 0;

    for (int i = 0; i < n; i++)
    {
        loopCount++;

        if (validateDistance(d[i]))
        {
            printf("%.2f ", calculateFare(d[i], 2));
        }
    }

    printf("\nCondition Evaluations: %d", conditionCount);
    printf("\nLoop Iterations: %d", loopCount);
    printf("\nValidation Calls: %d\n", validationCalls);

    return 0;
}

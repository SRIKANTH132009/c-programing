
#include <stdio.h>

int main(void)
{
    int distance = 7, rate = 5;

    // Operator precedence
    int r1 = 10 + 5 * 2;
    int r2 = (10 + 5) * 2;
    int r3 = 100 / 5 * 2;
    int r4 = 20 - 5 - 3;

    // Integer division
    int integerFare = distance / 2 * rate;

    // Type conversion
    double correctFare = (double)distance / 2 * rate;

    printf("Expression 1: %d\n", r1);
    printf("Expression 2: %d\n", r2);
    printf("Expression 3: %d\n", r3);
    printf("Expression 4: %d\n", r4);

    printf("Integer Fare: %d\n", integerFare);
    printf("Correct Fare: %.2f\n", correctFare);

    // Correct increment operations
    int x = 5;
    x++;
    int result = x;
    x++;

    printf("Increment Result: %d\n", result);
    printf("Final X: %d\n", x);

    return 0;
}

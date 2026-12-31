
#include <stdio.h>

int calls = 0;

int checkCondition(void)
{
    calls++;
    printf("Function called\n");
    return 1;
}

int main(void)
{
    int result;

    // Logical AND
    result = 0 && checkCondition();

    printf("AND Result: %d\n", result);
    printf("Function Calls: %d\n", calls);

    // Logical OR
    result = 1 || checkCondition();

    printf("OR Result: %d\n", result);
    printf("Function Calls: %d\n", calls);

    // Logical AND with true first operand
    result = 1 && checkCondition();

    printf("AND Result: %d\n", result);
    printf("Function Calls: %d\n", calls);

    return 0;
}

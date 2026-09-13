#include <stdio.h>

int main()
{
    int mark1, mark2, mark3;
    int total;
    float average;

    printf("Enter mark 1: ");
    scanf("%d", &mark1);

    printf("Enter mark 2: ");
    scanf("%d", &mark2);

    printf("Enter mark 3: ");
    scanf("%d", &mark3);

    total = mark1 + mark2 + mark3;
    average = total / 3.0;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", average);

    return 0;
}

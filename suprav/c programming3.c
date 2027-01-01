#include <stdio.h>
int main()
 {
    double num1, num2, num3, sum, average;
    // Read three numbers from the user
    printf("Enter three numbers: ");
    scanf("%lf %lf %lf", &num1, &num2, &num3);
    // Calculate sum and average
    sum = num1 + num2 + num3;
    average = sum / 3.0;
    // Print the sum and average (average with 2 decimal places)
    printf("Sum = %.2lf\n", sum);
    printf("Average = %.2lf\n", average);
    return 0;
}
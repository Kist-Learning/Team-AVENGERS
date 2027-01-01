#include <stdio.h>
// Recursive function to calculate factorial
unsigned long long factorial(int n) 
{
    // Base case: factorial of 0 or 1 is 1
    if (n == 0 || n == 1)
	 {
        return 1;
    }
    // Recursive step: n! = n * (n - 1)!
    return (unsigned long long)n * factorial(n - 1);
}
int main() 
{
    int num;
    printf("Enter a non-negative integer: ");
    scanf("%d", &num);
    if (num < 0) 
	{
        printf("Factorial is not defined for negative numbers.\n");
        return 1;
    }

    if (num > 20) 
	{
        printf("Warning: Result may overflow unsigned long long for numbers greater than 20.\n");
    }
    printf("Factorial of %d = %llu\n", num, factorial(num));
    return 0;
}
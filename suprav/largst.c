#include<stdio.h>
int main()
{
    int a, b, c, largest_two, largest_three;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    // Larger of two numbers
    largest_two = (a > b) ? a : b;
    printf("Larger of first two = %d\n", largest_two);
    // Largest of three using nested ternary
    largest_three = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c); //[cite: 3]
    printf("Largest of all three = %d\n", largest_three);
    return 0;
}

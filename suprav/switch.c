#include <stdio.h>
int main() 
{
    int a, b, s, ch;
    printf("\nEnter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("\nPress 1 for sum");
    printf("\nPress 2 for subtraction");
    printf("\nPress 3 for multiplication");
    printf("\nEnter choice: ");
    scanf("%d", &ch);
    switch (ch) 
	{
        case 1:
            s = a + b;
            printf("\nThe sum is %d\n", s);
            break;
        case 2:
            s = a - b;
            printf("\nThe difference is %d\n", s);
            break;
        case 3:
            s = a * b;
            printf("\nThe product is %d\n", s);
            break;
        default:
            printf("\nExit\n");
            break;
    }
    return 0;
}
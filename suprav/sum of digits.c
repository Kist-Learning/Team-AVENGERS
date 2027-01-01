#include <stdio.h>
int main()
 {
    int n, first, middle, last, sum;
    printf("Enter a three-digit number: ");
    scanf("%d", &n);
    last = n % 10;          
    middle = (n / 10) % 10; 
    first = n / 100;        
    sum = first + middle + last;
    printf("Sum of digits = %d\n", sum);
    return 0;
}
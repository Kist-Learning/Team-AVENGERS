#include <stdio.h>
int main()
 {
    int n, i;
    float numbers[100];
    float *ptr = numbers; // Pointer pointing to the first element of the array
    float sum = 0.0, average;
    printf("Enter the number of elements (1 to 100): ");
    scanf("%d", &n);
    if (n <= 0 || n > 100)
	 {
        printf("Invalid count. Please enter a value between 1 and 100.\n");
        return 1;
    }
    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++)
	 {
        // *(ptr + i) accesses the i-th element using pointer arithmetic
        scanf("%f", (ptr + i));
        sum += *(ptr + i);
    }
    average = sum / n;
    printf("Sum = %.2f\n", sum);
    printf("Average = %.2f\n", average);
    return 0;
}
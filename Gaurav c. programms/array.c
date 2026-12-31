#include<stdio.h>
int main()
{
    int n=0, i=0, count=0;
    printf("How many numbers do you want to enter? ");
    scanf("%d", &n);

    int a[n];

    for(i=0; i<n; i++)
    {
        printf("\nEnter a number: ");
        scanf("%d", &a[i]);

        if(a[i] % 2 == 0)
        {
            printf("Even number: %d\n\n", a[i]);
            count++;
        }
    }
    printf("Total even numbers: %d", count);

    return 0;
}

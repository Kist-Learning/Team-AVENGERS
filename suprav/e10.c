#include <stdio.h>
int main()
{
    int amount, total = 0, count = 0, highest = 0;
    do
    {
        printf("Enter the amount (0 to stop): ");
        scanf("%d", &amount);
        if (amount != 0)
        {
            total = total + amount;
            count++;
            if (amount > highest)
                highest = amount;
        }
    } 
	while (amount != 0);
    printf("\nTotal money = %d\n", total);
    printf("Number of relatives = %d\n", count);
    printf("Highest amount = %d\n", highest);
    return 0;
}
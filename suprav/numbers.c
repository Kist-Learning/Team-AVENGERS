#include <stdio.h>
int main()
{
    int i;
    printf("Numbers from 1 to 50 except multiples of 3:\n");
    for (i = 1; i <= 50; i++)
    {
        if (i % 3 == 0)
            continue;
        printf("%d ", i);
    }
    printf("\n\nFirst number greater than 1000 divisible by 7 and 13:\n");
    for (i = 1001; ; i++)
    {
        if (i % 7 == 0 && i % 13 == 0)
        {
            printf("%d", i);
            break;
        }
}
    return 0;
}
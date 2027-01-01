#include <stdio.h>
int main()
{
    int height = 0, rise = 3, minutes = 0;
    while (height < 100)
    {
        height = height + rise;
        minutes++;
        rise = rise + 2;
    }
    printf("Total minutes = %d\n", minutes);
    printf("Final height = %d metres", height);
    return 0;
}
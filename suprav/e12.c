#include <stdio.h>
#include <math.h>

int main()
 {
    int num=0, temp, count = 0, sum = 0,temp1=0, rem;
    
    printf("Enter a number: ");
    scanf("%d", &num);
    temp=num;
    while (num > 0)
	{
		num=num/10;
        count++;
    }
   printf("\n number of digits=%d",count); 
    while (temp > 0)
	 {
        rem = temp % 10;
        sum = sum+(pow(rem, count)); 
        temp = temp / 10;
    }
    if (temp1== sum)
	{
        printf("%d is an Armstrong number.\n", num);
    } else
	 {
        printf("%d is not an Armstrong number.\n", num);
    }
    return 0;
}
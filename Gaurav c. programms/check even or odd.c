// Program to check even or odd
#include<stdio.h>
int main()
{
	int n=0, i=0, count=0, count1=0, even=0, odd=0, sum=0, sum1=0;
	printf("Enter the limit: \n");
	scanf("%d",&n);
	printf("\nEven numbers are: ");
	for(i=0;i<n;i++)
	{
		if(i%2==0)
		{
		printf("%d\t",i);
		count++;
		sum=sum+i;
		}
	}
	printf("\nSum of even: %d",sum);
	printf("\n\nOdd numbers are: ");
	for (i=0;i<n;i++)
	{
		if(i%2!=0)
		{
		printf("%d\t",i);
		count1++;
		sum1=sum1+i;
		}
	}
		printf("\nSum of odd: %d",sum1);
		printf("\n\nEven count: %d",count);
		printf("\nOdd count: %d",count1);
	return 0;
}
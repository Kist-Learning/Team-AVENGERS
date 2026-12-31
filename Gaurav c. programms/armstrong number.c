#include<stdio.h>
#include<math.h>
int main()
{
	int num=0, sum=0, rem=0, temp=0, temp1=0, count=0;
	printf("Enter any number:");
	scanf("%d",&num);
	temp=num;
	temp1=num;
	while(num>0)
	{
		num=num/10;
		count++;
	}
	while(temp>0)
	{
		rem=temp%10;
		sum= sum+pow(rem,count);
		temp=temp/10;
	}
	if(temp1==sum)
	{
		printf("The number is armstrong.");
	}
	else
	{
		printf("The number is not armstrong.");
	}
return 0;
}
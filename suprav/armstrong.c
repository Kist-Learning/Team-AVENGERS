#include<stdio.h>
int main()
{
	int n=0,rem=0,temp=0,sum=0;
	printf(" enter a number: \n");
	scanf("%d",&n);
	temp=n;
	while(n>0)
	{
	rem= n%10;
	sum= sum+rem*rem*rem;
	n= n/10;	
	}
	if(sum==temp)
	{
		printf("\n the number is armstrong");
	}
	else
	{
		printf("the number is not armstrong");
	}
	return 0;
}
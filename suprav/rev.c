#include<stdio.h>
int main()
{
	int n=0,rem=0,rev=0;
	printf(" enter a number: \n");
	scanf("%d",&n);
	while(n>0)
	{
	rem= n%10;
	rev= rev*10+rem;
	n= n/10;	
	}
	printf(" \n the reverse of a number is %d",rem);
	return 0;
}
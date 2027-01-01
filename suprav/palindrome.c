#include<stdio.h>
int main()
{
	int n=0,rem=0,rev=0,temp=0;
	printf(" enter a number: \n");
	scanf("%d",&n);
	temp=n;
	while(n>0)
	{
	rem= n%10;
	rev= rev*10+rem;
	n= n/10;	
	}
	if(temp==rev)
	{
		printf("\n the number is palindrome");
	}
	else
	{
		printf("the number is not palindrome");
	}
	return 0;
}
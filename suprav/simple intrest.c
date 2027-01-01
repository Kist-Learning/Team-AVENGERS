#include<stdio.h>
int main()
{
	double  p,t,r,si;
	printf("enter principal:");
	scanf("%lf",&p);
	printf("enter time:");
	scanf("%lf",&t);
	printf("enter rate:");
	scanf("%lf",&r);
	si=(p*t*r)/100;
	printf("the simple intrest is %2lf",si);
	return 0;
}
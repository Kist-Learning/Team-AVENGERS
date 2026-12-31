#include<stdio.h>
int main()
{
	int h=0, min=0, s=0
	printf("Enter time in seconds:");
	scanf("%d",&s);
	h=s/3600;
	min=s/60;
	s=s/60;
	printf("The time in hours is %d \n min is %d \n and sec is %d \n",h,min,s);
	return 0;
}
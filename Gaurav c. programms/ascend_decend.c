// Ascending and decending order
#include<stdio.h>
int main()
{
	int n=0, i=0, j=0, temp=0;
	printf("How many number do you want to enter? ");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{
		printf("\nEnter a number: ");
		scanf("%d",&a[i]);
	}
	for(i=0;i<=n;i++)
	{
		for(j=i+1;j<n;j++)
		{
			if(a[i]>a[j])
			{
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			}
		}
	}
	printf("\nAscending order:\n");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
	}
return 0;
}
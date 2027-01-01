#include <stdio.h>
int main() {
    float percent;
    printf("Enter percentage (0-100): ");
    scanf("%f", &percent);
    if (percent < 0 || percent > 100) 
	{
        printf("Invalid percentage! Please enter a value between 0 and 100.\n"); //[cite: 4]
    }
	 else if (percent >= 80)
	  {
        printf("Division: Distinction\n"); 
    }
	 else if (percent >= 60)
	  {
        printf("Division: First Division\n"); 
    } 
	else if (percent >= 45)
	 {
        printf("Division: Second Division\n"); 
    } 
	else if (percent >= 32)
	 {
        printf("Division: Pass\n"); 
    }
	else
	 {
        printf("Division: Fail\n"); 
    }
    return 0;
}
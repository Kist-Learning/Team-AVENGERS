#include <stdio.h>

int main() {
    int total_seconds, hours, minutes, seconds;

    printf("Enter time in seconds: ");
    scanf("%d", &total_seconds);

    hours = total_seconds / 3600;                
    int rem = total_seconds % 3600;               
    minutes = rem / 60;                           
    seconds = rem % 60;                          

    printf("%d hour(s) %d minute(s) %d second(s)\n", hours, minutes, seconds);

    return 0;
}
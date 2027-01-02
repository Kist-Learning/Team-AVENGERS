#include <Stdio.h> 
int var=10;
void messaqe(); 
void main()
{
var = 20;
{ 
var = 30, 
printf("%d", var); 
}
printf("%d",var);
messaqe();
}
void message()
{
printf ("%d", var); 
}

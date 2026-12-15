#include <stdio.h>
#include <stdlib.h>
double cube(n);
int main()
{
printf("%f", cube(3) );
return 0;
}
double cube(n)
{
return pow(n,3);
}
#include <stdio.h>
#include <stdlib.h>
int main()
{
int s, s1, m, m1, h;
printf("Enter time: \n");
scanf("%d", &s);
s1=s%60;
m=s/60;
m1=m%60;
h=m/60;
printf("The time is %d hours %d minutes %d seconds\n", h, m1, s1);
return 0;
}
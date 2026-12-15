#include <stdio.h>
int main()
{
int units, bill;
printf("Enter number of units used: \n");
scanf("%d", &units);
if(units<101)
{ bill=units*5;}
else if(units<=300)
{ units=units-100; 
 bill=units*8+500; }
else 
{ units=units-300;
   bill=units*10+2100; }
printf("The electricity bill is %d rupees", bill);
   return 0;
}
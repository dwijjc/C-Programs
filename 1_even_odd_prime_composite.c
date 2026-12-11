#include <stdio.h>
int main()
{
int n, n1, n2, n3, i, r;
printf("Enter 3 numbers: ");
scanf("%d %d %d", &n1, &n2, &n3);
n=n1+n2+n3;
if(n%2==0)
{ printf("Even\n");}
else 
{ printf("Odd\n");}
for(i=n-1;i>1;i--)
{  if(n<2)
    { break; }
   r=n%i;
  if(r==0)
  { printf("Composite"); }
}
if(n==2)
{ printf("Prime"); }
if(n<2)
{ printf("Neither Prime or Composite"); }
if(r!=0&&n>2)
{ printf("Prime"); }

return 0;
}
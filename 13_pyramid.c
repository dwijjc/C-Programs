#include <stdio.h>
int main()
{
char space=' ';
int n, i, j;
printf("No. of rows: \n");
scanf("%d", &n);
int s=n;
int a=1;
for(j=0;j<n;j++)
{ 
for(i=s-1;i>=0;i--)
{printf("%c", space); 
}
s--;
for(i=0;i<a;i++)
{ 
    printf("* ");
   
   
}
a++;
printf("\n");}
return 0;
}


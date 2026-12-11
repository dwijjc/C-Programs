#include <stdio.h>
int main()
{
int matrix[4][4];
int r, c;
for(r=0;r<4;r++)
{for(c=0;c<4;c++)
{printf("Enter element %d%d: \n", r, c);
scanf("%d", &matrix[r][c]); 
}
}
for(r=0;r<4;r++)
{
printf("%d %d %d %d\n", matrix[r][0], matrix[r][1], matrix[r][2], matrix[r][3]);
}
int sum=0;
for(r=0;r<4;r++)
{for(c=0;c<4;c++)
{ sum=sum+matrix[r][c];
}}
printf("Sum of each element is %d\n", sum);
int dsum1=0, dsum2=0;
for(r=0;r<4;r++)
{dsum1=dsum1+matrix[r][r]; 
dsum2=dsum2+matrix[r][3-r];}
printf("Main diagonal sum is %d\n", dsum1);
printf("Anti diagonal sum is %d\n", dsum2);
return 0;
}

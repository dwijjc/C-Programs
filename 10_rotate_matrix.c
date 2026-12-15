#include <stdio.h>
int main()
{
int matrix[4][4];
int r, c;
for(r=0;r<4;r++)
{for(c=0;c<4;c++)
{printf("Enter element %d%d: \n", r, c);
scanf("%d", &matrix[r][c]); 
}}
printf("The matrix is: \n");
for(r=0;r<4;r++)
{
printf("%d %d %d %d\n", matrix[r][0], matrix[r][1], matrix[r][2], matrix[r][3]);
}
for(r=0;r<4;r++)
{for(c=r+1;c<4;c++)
{
int temp=matrix[r][c];
matrix[r][c]=matrix[c][r];
matrix[c][r]=temp;
}
}
int temp=0;
for(r=0;r<4;r++)
{for(c=0;c<2;c++)
{  temp=matrix[r][c];
matrix[r][c]=matrix[r][3-c];
matrix[r][3-c]=temp;}}
printf("The rotated matrix is: \n");
for(r=0;r<4;r++)
{
printf("%d %d %d %d\n", matrix[r][0], matrix[r][1], matrix[r][2], matrix[r][3]);
}
return 0;
}


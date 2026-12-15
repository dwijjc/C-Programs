#include <stdio.h>
int main()
{
int num[]={12,23,67,45,56,18,90,86};
int size=sizeof(num)/sizeof(num[0]);
int *p=num;
int i, j;
for(i=0;i<(size-1);i+=2)
{ int temp=*(p+i);
  *(p+i)=*(p+i+1);
  *(p+i+1)=temp;}
for(j=0;j<size;j++)
{printf("%d, ", *(p+j));}


return 0;
}


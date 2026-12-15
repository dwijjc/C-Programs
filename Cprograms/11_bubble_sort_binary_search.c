#include <stdio.h>
int main()
{int num[]={13,4,34,45,76,85,26,64,90,99,67,32};
int i, sorttype, j;
int size=sizeof(num)/sizeof(num[0]);
switch(sorttype)
{ case 1:
for(j=size-1;j>=0;j--)
{
for(i=0;i<j;i++)
{ if(num[i]>num[i+1])
{int temp=num[i];
num[i]=num[i+1];
num[i+1]=temp;
}
case 2:
for(j=0;j<size;j++)
{for(i=0;i<)}
}
}
}
for(i=0;i<size;i++)
{ printf("%d ", num[i]);}
int n;
printf("Enter number to be found: \n");
scanf("%d", &n);
int l=0, h=11, m, c=0;
m=(h+l)/2;
while(1)
{ if(num[m]==n)
{ printf("The number has been found at index %d \n", m);
break;}
else if(num[m]>n)
{h=m;
m=(h+l)/2;
c++;}
else
{l=m;
m=(h+l)/2;
c++;
}
if(c==4)
{printf("The number has not been found.\n");
break;}}
return 0;
}


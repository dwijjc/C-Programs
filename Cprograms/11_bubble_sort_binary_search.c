#include <stdio.h>
int main()
{int num[]={13,4,34,45,76,85,26,64,90,99,67,32};
int i, sorttype, j, r=0, o=0;
int size=sizeof(num)/sizeof(num[0]);
printf("Enter 1 for bubble sort and 2 for selection sort:");
scanf("%d", &sorttype);
switch(sorttype)
{ case 1:
for(j=size-1;j>=0;j--)
{
for(i=0;i<j;i++)
{ if(num[i]>num[i+1])
{int temp=num[i];
num[i]=num[i+1];
num[i+1]=temp;
}}}
break;
case 2:
for(o=0;o<size-1;o++)
{
for(i=o;i<size;i++)
{for(j=o;j<size;j++)
{if(num[i]>num[j])
{r++;}}                                // r checks if it is smallest
if(r==0)
{int temp=num[i];
    num[i]=num[o];
    num[o]=temp;
    r=0;
}
else
{r=0;}


}}
break;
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


#include <stdio.h>
int main()
{
int num[]={12, 19, 67, 32, 28, 90, 86, 73, 97};
int *p=num;
int size=sizeof(num)/sizeof(num[0]);
int i, j, c=0;
for(i=0;i<size;i++)
{ for(j=0;j<size;j++)
    { if(*(p+i)<*(p+j))
    { c++;
    }
}
if(c==1)            
{ break;}
else
{c=0;}
}
printf("%d", *(p+i));
return 0;

}
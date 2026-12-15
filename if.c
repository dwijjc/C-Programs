#include <stdio.h>
#include <stdlib.h>
int max(int n1, int n2, int n3)
{int r;
if(n1>=n2&&n1>=n3)
{ r=n1;}
else if(n2>=n1&&n2>=n3)
{r=n2;}
else
{r=n3;}
return r;
}
int main()
{

printf("%d", max(60, 46, 30));
 return 0;
}
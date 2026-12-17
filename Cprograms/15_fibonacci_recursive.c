#include <stdio.h>
long long fibonacci(int n)
{  
if(n==1)
   {return 0;}  
   if(n==2)
   { return 1;}
    
return fibonacci(n-1)+fibonacci(n-2);
}
int main()
{int num;
printf("Which term: ");
scanf("%d", &num);
printf("%dth term of fibonacci series is: %lld", num, fibonacci(num));
return 0;
}


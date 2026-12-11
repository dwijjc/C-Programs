#include <stdio.h>
int main()
{
int p, pass=7972, tries=0;
printf("Enter 4-digit password: \n");
while(tries<3)
{ scanf("%d", &p);
if(p==pass)
{ printf("Correct password");
break;
}
else
{ printf("Incorrect password try again: \n");
tries++;
if(tries==3)
{ printf("You ran out of attempts");}}
}
return 0;
}
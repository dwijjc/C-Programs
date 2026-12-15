#include <stdio.h>
#include <stdlib.h>

int main()
{
char grade;
scanf("%c", &grade);
switch(grade)
{ case 'A':
   printf("Good job\n");
   break;
  case 'B':
   printf("Good \n");
   break;
  case 'C':
   printf("job\n");
   break;
  default:
   printf("Invalid");   
}
 return 0;
} 
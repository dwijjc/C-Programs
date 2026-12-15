#include <stdio.h>
#include <stdlib.h>
int main()
{
int age=4;
double gpa=9.2;
char grade='A';
printf("%p %p %p", &age, &gpa, &grade);
return 0;
}
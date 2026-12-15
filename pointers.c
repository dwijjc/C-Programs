#include <stdio.h>
#include <stdlib.h>
int main()
{
int age=17;
int *pAge=&age;
double gpa=9.2;
double *pGpa=&gpa;
char grade='A';
char *pGrade=&grade;
printf("mem add: %d\n", *pAge);
return 0;
}
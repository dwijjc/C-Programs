#include <stdio.h>
#include <stdlib.h>
struct Student
{ char name[50];
  char major[50];
  int age;
  double gpa; 
};
int main()
{ struct Student s1;
    s1.gpa=4.2;
    s1.age=17;
    strcpy(s1.name, "Dwij");
    strcpy(s1.major, "ECE");
  struct Student s2;
    s2.gpa=3.5;
    s2.age=19;
    strcpy(s2.name, "Jim");
    strcpy(s2.major, "CS");
printf("%s\n", s1.name);
printf("%f\n", s2.gpa);
printf("%d\n", s1.age);
return 0;
}
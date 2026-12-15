#include <stdio.h>
#include <stdlib.h>
int main()
{
char line[255];
FILE *fpointer=fopen("student.txt", "r");
fgets(line, 255, fpointer);
fgets(line, 255, fpointer);
fgets(line, 255, fpointer);
fgets(line, 255, fpointer);
printf("%s", line);

fclose(fpointer);
return 0;
}
// r-read file   w-write/overwrite file, a- append or add to existing file
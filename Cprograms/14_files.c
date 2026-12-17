#include <stdio.h>
int main()
{
FILE *f=fopen("Cprogram13.txt", "r");
char ch, prev=' ';
int chars=0, words=0, lines=0;
 while((ch=fgetc(f))!=EOF)
    { chars++;
if(ch=='\n')
 {  lines++;}
 if((ch==' '||ch=='\n')&&!(prev==' '||prev=='\n'))         
 {  words++; }
 prev=ch;
 }
if(!(prev==' '||prev=='\n'))
 {    words++; }
  if(chars>0&&prev!='\n')
{  lines++;}
printf("Characters: %d\n", chars);
printf("Words: %d\n", words);
printf("Lines: %d\n", lines);
fclose(f);
return 0;
}
#include <stdio.h>
void compress(char *s, int i, int c)
{  
if(s[i]=='\0')
{ return;}
if(s[i]==s[i+1])
{compress(s,i+1,c+1);}
if(s[i]!=s[i+1])
{ printf("%c%d", s[i], c);
compress(s,i+1,1);}

}
int main()
{char string[250];
printf("Enter string: ");
scanf("%249s", string);
printf("Compressed: ");
compress(string, 0, 1);
return 0;
}


#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
int main()
{
int i, j, k, v=0, c=0, n=0, s=0;
char string[100];
printf("Enter word:");
scanf("%s", string);
int size=strlen(string);
for(i=0;i<size;i++)
{ char ch=string[i];
    if(ch>='0'&&ch<='9')
        n++;
    else if((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z'))
    {
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
            v++;
        else
            c++;
    }
    else
        s++;
}
printf("No. of Vowels is %d\nNo. of Consonants is %d\nNo. of numbers is %d\nNo. of special characters is %d\n", v, c, n, s);
int index;
srand(time(NULL));
 
  for(i=0;i<(size-1);i++)
  { index=i+rand()%(size-i);
    char temp=string[i];
    string[i]=string[index];
    string[index]=temp;
} printf("%s", string);
return 0;
}
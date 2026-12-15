#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
int i, j, v=0, c=0;
char string[]="environment";
int size=sizeof(string)/sizeof(string[0])-1;
char vowel[]="aeiou";
for(i=0;i<size;i++)
{for(j=0;j<5;j++)
    {if(string[i]==vowel[j])
     {v++;}
    }
c=size-v;
}  
printf("No. of Vowels is %d\nNo. of Consonants is %d\n", v, c);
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
#include <stdio.h>
#include <stdlib.h>
int main()
{
int n=6;
int g;
int l=3;
int gcount=1;
printf("Guess: \n");
scanf("%d", &g);
while(1)
{ if(gcount<l)
    { if(g==n)
      { printf("correct\n");
        printf("you took %d tries", gcount);
        break;}
      else
      { printf("guess again: \n");
        scanf("%d", &g);
        gcount++;}
    }
  else { printf("you lost\n");
    break;}

  }
return 0;

}
// instead we can do: while(g!=n)
   //                 { printf(enter no)
   //                     scanf(%d, &g)  }
   //                  printf(you win)
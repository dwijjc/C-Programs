#include <stdio.h>
#include <stdlib.h>
struct Product
{int ID, Quantity;
float Price;
char Name[100];
float Totprice;
};
int main()
{ int n, i, c=0, j;
 float Total=0;
 printf("Enter number of products: ");
 scanf("%d", &n);
struct Product p[n];
for(i=0;i<n;i++)
{ printf("Enter Product ID, Product Name, Quantity, Price of product %d: ", i+1);
    scanf("%d %99s %d %f", &p[i].ID, &p[i].Name, &p[i].Quantity, &p[i].Price);
    p[i].Totprice=p[i].Quantity*p[i].Price;
}
for(i=0;i<n;i++)
{ Total=Total+p[i].Totprice;}
printf("Total value of inventory is:  %f\n", Total);
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
{if(p[i].Quantity<p[j].Quantity)
    {c++;}
}
if(c==0)
{printf("Product ID: %d; Name: %s; Quantity: %d; Price: %f has highest quantity", p[i].ID, p[i].Name, p[i].Quantity, p[i].Price);
    break; }
else
{c=0;}
  
}
c=0;
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
{if(p[i].Price<p[j].Price)
    {c++;}
}
if(c==0)
{printf("Product ID: %d; Name: %s; Quantity: %d; Price: %f has highest price\n", p[i].ID, p[i].Name, p[i].Quantity, p[i].Price);
    break; }
else
{c=0;}
  
}
return 0;
}

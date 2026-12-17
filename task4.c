#include<stdio.h>
int main()
{
     int a,b ,larg=0,i;
     printf("Enter first no :");
     scanf("%d",&a);
     printf("Enter second no :");
     scanf("%d",&b);
     for (i=1;i<=a;i++)
     {
        if (a%i==0 && b%i==0 && i>larg)
        {
        larg=i;
        }
     }
     int hcf=larg;
     int lcm=(a*b)/hcf;
     printf("The higest common factor is %d",hcf);
    printf("The lowest common multiple is %d",lcm);
      return 0;

}
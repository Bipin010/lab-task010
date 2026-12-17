// wap to print series -10,-12,-14,-18,-26....................up to 15th term
#include <stdio.h>
#include<math.h>
int main()
{
    int i,a=-10,d=2;
    for(i=1;i<=15;i++)

    {
   printf("%d \t",a);
    a=a-d;
    d=pow(2,i);
    }
return 0;
}
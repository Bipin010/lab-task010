// wap to  print the sereis 
// 1 
// 0 1
// 0 1 0
// 1 0 1 0
// 1 0 1 0 1
#include <stdio.h>
int main()
{
    int i,j,temp;
    int a=1,b=0;
    for (i=1;i<=5;i++)
    {
        for (j=1;j<=i;j++)
        {
           printf("%d\t",a);
           int temp=a;
              a=b;
                b=temp;
        }
        printf("\n");
    }
    return 0;
}
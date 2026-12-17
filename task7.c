// wap to print fibonacci series up to nth term
#include <stdio.h>
int main()
{
    int i,n,a=0,b=1,c;
    printf("Enter the value of n:");
    scanf("%d",&n);
    printf("Fibonacci series up to %d terms:\n", n);
    for(i=1;i<=n;i++)
    {
        printf("%d\t",a);
        c=a+b;
        a=b;
        b=c;
    }
    return 0;
}
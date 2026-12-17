#include<stdio.h>
int main()
{
    int fact=1,n,i;
    printf("Enter the no:-");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("factorial doesnot exist");
    }
    for(i=1;i<=n;i++)
    {
        fact=fact*i;

    }
    printf("Factorial is %d",fact);
    return 0;

}
// wap to print sinx=x-x^3/3!+x^5/5!-....................up to nth series ,
#include <stdio.h>
#include<math.h>        
int main()
{
    int i,n,fact=1;
    float x,num;
    float sum=0;
    printf("Enter the value of x:");
    scanf("%f",&x);
    printf("Enter the value of n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        fact=fact*i;
        num=pow(x,2*i+1);
        sum=sum+pow(-1,i)*(num/fact);
        
      
        
    }
    printf("The sum of the series is: %f", sum);
    return 0;
}
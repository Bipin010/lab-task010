// wap to take five digits num to check if the no is palindrome or not
#include<stdio.h>
int main()
{
    int num, temp, rem, rev=0;
    printf("Enter the number:");
    scanf("%53d",&num);
    temp=num;
    while(temp!=0)
    {
       rem=temp%10;
       rev=rev*10+rem;
       temp=temp/10;
    }
    if (rev==num)
    {
        printf("%d is a pallindrome",num);
    }
    else
    {
        printf("%d is not a pallindrome",num);
    }
}
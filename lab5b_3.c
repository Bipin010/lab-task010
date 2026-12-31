// wap to print the armstron no between two range
#include <stdio.h>
int main()
{
    int n1, n2, num, temp, rem, sum;
    printf("Enter the lower and upper range: ");
    scanf("%d %d", &n1, &n2);

    printf("Armstrong numbers between %d and %d are:\n", n1, n2);
    for (num = n1; num <= n2; num++)
    {
        temp = num;
        sum = 0;
        while (temp != 0)
        {
            rem = temp % 10;
            sum += rem * rem * rem;
            temp /= 10;
        }
        if (sum == num)
        {
            printf("%d\t", num);
        }
    }
    return 0;
}
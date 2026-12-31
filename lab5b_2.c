#include <stdio.h>

int main()
{
    int n1, n2, i, count = 0;
    printf("Enter the lower and upper range: ");
    scanf("%d %d", &n1, &n2);

    for (; n1 <= n2; n1++)
    {
        count = 0;
        for (i = 1; i <= n1; i++)
        {
            if (n1 % i == 0)
            {
                count++;
            }
        } // <-- Inner loop must finish completely first

        if (count == 2)
        {
            printf("%d\t", n1);
        }
    } // <-- Outer loop ends here

    return 0; // <-- Exit only after checking the whole range
}

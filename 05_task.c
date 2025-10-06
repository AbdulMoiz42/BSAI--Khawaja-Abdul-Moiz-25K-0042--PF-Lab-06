#include <stdio.h>

int main()
{
    int n, i;
    int num1 = 0, num2 = 1, num_n;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    for (i = 1; i <= n; i++)
    {
        printf("%d ", num1);
        num_n = num1 + num2;
        num1 = num2;
        num2 = num_n;
    }

    return 0;
}

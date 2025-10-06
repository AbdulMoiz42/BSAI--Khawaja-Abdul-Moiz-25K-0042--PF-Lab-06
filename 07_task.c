#include <stdio.h>

int main()
{

    int fact = 1;
    int n = 0;
    printf("Enter the number to find factorial: ");
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }
    printf("The factorial is %d", fact);
    return 0;
}
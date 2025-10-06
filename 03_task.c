#include <stdio.h>

int main()
{
    int first, last, num, sum = 0;
    puts("Enter two or more than two digit number: ");
    scanf("%d", &num);

    last = num % 10;

    int temp = num;

    for (; temp >= 10; temp /= 10)
    {
    }

    first = temp;

    sum = first + last;
    printf("%d\n", sum);
    return 0;
}
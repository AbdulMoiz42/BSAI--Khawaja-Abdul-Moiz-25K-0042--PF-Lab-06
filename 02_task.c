#include <stdio.h>
int main()
{
   int num1, num2, count, op, mult, divs, ans = 0;
   int k=0;
   int n, d,original_n;

   printf("Enter the operation to perform \n1 for Multiplication\n2 for division\n");
   scanf("%d", &op);
   switch (op)
   {
   case 1:

      printf("Enter numbers: \n");
      scanf("%d\n%d", &num1, &num2);
      if (num1 == 0 || num2 == 0)
      {
         ans = 0;
         printf("The multiplication of %d and %d is %d", num1, num2, ans);
         break;
      }
      else
      {
         for (int i = 1; i <= num2; i++)
         {
            ans = ans + num1;
         }
         printf("The multiplication of %d and %d is %d", num1, num2, ans);
         break;
      }
   case 2:

      printf("Enter divider: \n");
      scanf("%d", &d);
      printf("Enter number: \n");
      scanf("%d", &n);
      int original_n=n;
      if (d == 0)
      {
         puts("Division is not possible.");
         break;
      }
      else if (n == 0)
      {
         puts("Division is zero");
         break;
      }
      else
      {
         while(n >= d)
         {
            n-= d;
            k++;
         }
         printf("%d / %d = %d", original_n, d, k);
         break;
      }
   default:
      puts("You Entered invalid operation");
      break;
   }
   return 0;
}
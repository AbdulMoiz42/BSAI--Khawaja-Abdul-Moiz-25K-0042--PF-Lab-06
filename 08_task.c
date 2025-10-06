#include <stdio.h>

int main() {
    int numbers[11];  
    int i;

    printf("Enter 10 numbers:\n");

    for(i = 1; i <= 10; i++) {
        printf("Number %d: ", i);
        scanf("%d", &numbers[i]);
    }

   
    printf("\nNumbers divisible by 7 are: ");
    for(i = 1; i <= 10; i++) {
        if(numbers[i] % 7 == 0) {
            printf("%d ", numbers[i]);
        }
    }

    return 0;
}

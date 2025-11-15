#include <stdio.h>

void checkEvenOdd() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    (num % 2 == 0)
        ? printf("The number is Even\n")
        : printf("The number is Odd\n");
}

void sumOfOdds() {
    int start, end, i, sum = 0;

    printf("Enter the starting number: ");
    scanf("%d", &start);

    printf("Enter the ending number: ");
    scanf("%d", &end);

    for(i = start; i <= end; i++) {
        if(i % 2 != 0) {
            sum += i;
        }
    }

    printf("Sum of all odd numbers = %d\n", sum);
}

int main() {
    int choice;

    printf("1. Check Even or Odd\n");
    printf("2. Find Sum of Odd Numbers in Range\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if(choice == 1) {
        checkEvenOdd();
    }
    else if(choice == 2) {
        sumOfOdds();
    }
    else {
        printf("Invalid choice\n");
    }

    return 0;
}

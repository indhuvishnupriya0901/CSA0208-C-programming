#include <stdio.h>
#include <stdlib.h>
#include <errno.h>

int main(void) {
    int i;

    // 1. FOR loop: known number of repetitions
    printf("FOR loop:\n");

    for (i = 1; i <= 5; i++) {
        printf("%d ", i);
    }

    // 2. WHILE loop: sentinel-controlled input
    printf("\n\nEnter numbers (-1 to stop):\n");

    int number;
    int sum = 0;

    while (1) {
        printf("Enter a number: ");

        if (scanf("%d", &number) != 1) {
            printf("Invalid input. Please enter an integer.\n");

            // Clear invalid input
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {
                ;
            }
            continue;
        }

        if (number == -1) {
            break;
        }

        if (number < 0) {
            printf("Negative numbers are not accepted.\n");
            continue;
        }

        sum += number;
    }

    printf("Total sum = %d\n", sum);

    // 3. DO-WHILE loop: executes at least once
    int choice;

    do {
        printf("\nMenu:\n");
        printf("1. Display message\n");
        printf("0. Exit\n");
        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                printf("Welcome to C programming!\n");
                break;

            case 0:
                printf("Exiting menu.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (choice != 0);

    /*
       GOTO demonstration:
       goto is generally avoided when a loop or function
       can perform the same task more clearly.

       Example:
       goto end;
       end:
           printf("Program ended");
    */

    return 0;
}

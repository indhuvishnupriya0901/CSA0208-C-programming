#include <stdio.h>
#include <time.h>

#define SIZE 100000
#define TARGET 99999
#define REPETITIONS 1000

int main(void) {
    static int data[SIZE];

    // Initialize array
    for (int i = 0; i < SIZE; i++) {
        data[i] = i;
    }

    long long comparisons1 = 0;
    long long comparisons2 = 0;

    volatile int result1 = -1;
    volatile int result2 = -1;

    clock_t start, end;

    // Method 1: Linear search with early exit
    start = clock();

    for (int r = 0; r < REPETITIONS; r++) {
        result1 = -1;

        for (int i = 0; i < SIZE; i++) {
            comparisons1++;

            if (data[i] == TARGET) {
                result1 = i;
                break;
            }
        }
    }

    end = clock();

    double time1 = (double)(end - start) / CLOCKS_PER_SEC;

    // Method 2: Check every element
    start = clock();

    for (int r = 0; r < REPETITIONS; r++) {
        result2 = -1;

        for (int i = 0; i < SIZE; i++) {
            comparisons2++;

            if (data[i] == TARGET) {
                result2 = i;
            }
        }
    }

    end = clock();

    double time2 = (double)(end - start) / CLOCKS_PER_SEC;

    // Display results
    printf("PERFORMANCE COMPARISON\n");

    printf("\nMethod 1: Early exit\n");
    printf("Found index: %d\n", result1);
    printf("Comparisons: %lld\n", comparisons1);
    printf("Time: %.6f seconds\n", time1);

    printf("\nMethod 2: Full scan\n");
    printf("Found index: %d\n", result2);
    printf("Comparisons: %lld\n", comparisons2);
    printf("Time: %.6f seconds\n", time2);

    printf("\nRecommendation:\n");
    printf("Early exit is preferable when searching for one match.\n");

    return 0;
}

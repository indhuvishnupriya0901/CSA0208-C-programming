#include <stdio.h>

int callCount = 0;

int checkValue(int value) {
    callCount++;
    printf("Function called. Count = %d\n", callCount);
    return value;
}

int main(void) {
    // 1. Short-circuit vs bitwise evaluation
    int a = 0, b = 1;

    callCount = 0;
    int logicalResult = a && checkValue(b);
    printf("\nLogical AND result: %d\n", logicalResult);
    printf("Function calls with &&: %d\n", callCount);

    callCount = 0;
    int bitwiseResult = a & checkValue(b);
    printf("\nBitwise AND result: %d\n", bitwiseResult);
    printf("Function calls with &: %d\n", callCount);

    // 2. Five bit flags
    // Bit positions: 0, 1, 2, 3, 4
    unsigned int flags = 0;

    // Set bit 0
    flags |= (1U << 0);

    // Set bit 2
    flags |= (1U << 2);

    printf("\nAfter setting bits: %u\n", flags);

    // Clear bit 0
    flags &= ~(1U << 0);
    printf("After clearing bit 0: %u\n", flags);

    // Toggle bit 1
    flags ^= (1U << 1);
    printf("After toggling bit 1: %u\n", flags);

    // Test bit 2
    if (flags & (1U << 2)) {
        printf("Bit 2 is ON\n");
    } else {
        printf("Bit 2 is OFF\n");
    }

    // 3. Display five individual bit states
    printf("\nBit states:\n");

    for (int i = 0; i < 5; i++) {
        printf("Bit %d = %u\n", i, (flags >> i) & 1U);
    }

    // 4. Boolean array comparison
    int arrayA[5] = {1, 0, 1, 1, 0};
    int arrayB[5] = {1, 0, 0, 1, 0};

    int equal = 1;

    for (int i = 0; i < 5; i++) {
        if (arrayA[i] != arrayB[i]) {
            equal = 0;
            break;
        }
    }

    if (equal) {
        printf("\nArrays are equal.\n");
    } else {
        printf("\nArrays are not equal.\n");
    }

    return 0;
}

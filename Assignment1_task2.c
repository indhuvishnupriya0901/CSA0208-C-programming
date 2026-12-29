#include <stdio.h>

int main(void) {
    double distance, fare = 0.0;
    int category, peak;
    double baseRate = 10.0;

    printf("Enter distance in km: ");
    if (scanf("%lf", &distance) != 1 || distance <= 0 || distance > 30) {
        printf("Invalid distance. Enter a value above 0 and up to 30 km.\n");
        return 1;
    }

    printf("Enter category (1-Student, 2-Staff, 3-Visitor): ");
    if (scanf("%d", &category) != 1) {
        printf("Invalid category input.\n");
        return 1;
    }

    printf("Is it peak time? (1-Yes, 0-No): ");
    if (scanf("%d", &peak) != 1 || (peak != 0 && peak != 1)) {
        printf("Invalid peak-time choice.\n");
        return 1;
    }

    // if-else: distance classification
    if (distance <= 5) {
        printf("Distance category: Short\n");
    } else if (distance <= 15) {
        printf("Distance category: Medium\n");
    } else {
        printf("Distance category: Long\n");
    }

    // Calculate basic fare
    fare = distance * baseRate;

    // switch: passenger category
    switch (category) {
        case 1:
            fare = fare - (fare * 0.10); // 10% student concession
            printf("Passenger: Student\n");
            break;

        case 2:
            printf("Passenger: Staff\n");
            break;

        case 3:
            printf("Passenger: Visitor\n");
            break;

        default:
            printf("Invalid passenger category.\n");
            return 1;
    }

    // Peak surcharge
    if (peak == 1) {
        fare = fare + (fare * 0.20);
    }

    printf("Final fare: Rs. %.2f\n", fare);

    return 0;
}

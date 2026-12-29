#include <stdio.h>

void calculateAges(int *sum, int *alexAge, int *bobAge) {
    *bobAge = (*sum - 5) / 2;
    *alexAge = *bobAge + 5;
}

int main() {
    int sum, alexAge, bobAge;

    printf("Enter the sum of Alex and Bob's ages: ");
    scanf("%d", &sum);

    calculateAges(&sum, &alexAge, &bobAge);

    printf("Bob's age: %d\n", bobAge);
    printf("Alex's age: %d\n", alexAge);

    return 0;
}
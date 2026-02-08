#include <stdio.h>

int main() {
    float height;
    double bankBalance;
    long long phoneNumber;

    printf("Enter your height: ");
    scanf("%f", &height);

    printf("Enter your bank balance (in Kenya shillings): ");
    scanf("%lf", &bankBalance);

    printf("Enter your phone number: ");
    scanf("%lld", &phoneNumber);

    printf("\n--- User Details ---\n");
    printf("Height: %.2f\n", height);
    printf("Bank Balance: KSh %.2f\n", bankBalance);
    printf("Phone Number: %lld\n", phoneNumber);

    return 0;
}

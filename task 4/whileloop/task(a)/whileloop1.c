#include <stdio.h>

int main() {
    double balance;
    double withdrawal;

    printf("Enter initial account balance: ");
    scanf("%lf", &balance);

    while (balance > 0) {
        printf("Enter amount to withdraw: ");
        scanf("%lf", &withdrawal);

        balance = balance - withdrawal;

        if (balance > 0) {
            printf("Remaining balance: %.2f\n", balance);
        } else {
            printf("Balance is now zero or negative: %.2f\n", balance);
            printf("Cannot withdraw more.\n");
        }
    }

    return 0;
}

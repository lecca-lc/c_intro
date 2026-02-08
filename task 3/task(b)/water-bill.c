#include <stdio.h>

int main() {
    int units;
    float bill;

    printf("Enter water units consumed: ");
    scanf("%d", &units);

    if (units >= 0 && units <= 30) {
        bill = units * 20.0;
    } 
    else if (units <= 60) {
        bill = units * 25.0;
    } 
    else {
        bill = units * 30.0;
    }

    printf("Total water bill: KES %.2f\n", bill);

    return 0;
}

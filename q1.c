#include <stdio.h>
float bank(float limit, float amount) {
    if (amount <= limit) {
        printf("APPROVED\n");
        limit = limit - amount;
    } else {
        printf("DECLINED\n");
    }
    return limit;
}
int main() {
    float limit, amount, left;
    printf("Enter remaining limit: ");
    scanf("%f", &limit);
    printf("Enter transaction amount: ");
    scanf("%f", &amount);
    left = bank(limit, amount);
    printf("New limit: %.2f\n", left);
    return 0;
}


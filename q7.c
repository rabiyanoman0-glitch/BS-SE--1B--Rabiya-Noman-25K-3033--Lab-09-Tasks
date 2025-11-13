#include <stdio.h>
float rent(int days, float km) {
    float base = days * 40;
    float limit = days * 100;
    float extra = 0;
    if (km > limit)
        extra = (km - limit) * 0.25;
    float total = base + extra;
    if (days >= 7)
        total = total * 0.9;
    return total;
}
int main() {
    int days;
    float km, total;
    printf("Enter days: ");
    scanf("%d", &days);
    printf("Enter kilometers: ");
    scanf("%f", &km);
    total = rent(days, km);
    printf("Total cost: %.2f\n", total);
    return 0;
}


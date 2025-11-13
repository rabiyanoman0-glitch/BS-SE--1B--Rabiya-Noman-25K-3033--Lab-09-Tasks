#include <stdio.h>
float ship(float price, float w) {
    float total;
    if (price > 100)
        total = price;
    else {
        if (w < 2)
            total = price + 10;
        else if (w <= 5)
            total = price + 15;
        else
            total = price + 20;
    }
    return total;
}
int main() {
    float price, w, total;
    printf("Enter order amount: ");
    scanf("%f", &price);
    printf("Enter weight: ");
    scanf("%f", &w);
    total = ship(price, w);
    printf("Total cost: %.2f\n", total);
    return 0;
}


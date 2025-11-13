#include <stdio.h>
float tax(float income) {
    float t = 0;
    if (income > 50000)
        t = (income - 50000) * 0.20 + 30000 * 0.10;
    else if (income > 20000)
        t = (income - 20000) * 0.10;
    float net = income - t;
    printf("Tax: %.2f\n", t);
    printf("Net income: %.2f\n", net);
    return t;
}

int main() {
    float income;
    printf("Enter income: ");
    scanf("%f", &income);
    tax(income);
    return 0;
}


#include <stdio.h>
float bill(float food, int people) {
    float tax = food * 0.08;
    float tip;
    if (food > 50)
        tip = food * 0.15;
    else
        tip = food * 0.10;
    float service = 0;
    if (people > 6)
        service = food * 0.05;
    float total = food + tax + tip + service;
    return total;
}
int main() {
    float food, total;
    int people;
    printf("Enter food cost: ");
    scanf("%f", &food);
    printf("Enter number of people: ");
    scanf("%d", &people);
    total = bill(food, people);
    printf("Total bill: %.2f\n", total);
    return 0;
}


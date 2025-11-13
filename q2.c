#include <stdio.h>

float result(float a, float b, float c) {
    float avg = (a + b + c) / 3;
    if (avg >= 50 && a >= 40 && b >= 40 && c >= 40) {
        printf("PASS\n");
    } else {
        printf("FAIL\n");
        if (avg < 50)
            printf("Reason: Average below 50\n");
        if (a < 40 || b < 40 || c < 40)
            printf("Reason: Marks below 40\n");
    }
    return avg;
}

int main() {
    float a, b, c, avg;
    printf("Enter marks of 3 subjects: ");
    scanf("%f %f %f", &a, &b, &c);
    avg = result(a, b, c);
    printf("Average: %.2f\n", avg);
    return 0;
}


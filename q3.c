#include <stdio.h>
int tempCheck(float t) {
    if (t > 35) {
        printf("HEAT ALERT\n");
        return 1;
    } else if (t < 10) {
        printf("COLD ALERT\n");
        return 2;
    } else if (t >= 15 && t <= 25) {
        printf("COMFORT ZONE\n");
        return 3;
    } else {
        printf("NORMAL CONDITIONS\n");
        return 4;
    }
}

int main() {
    float t;
    printf("Enter temperature: ");
    scanf("%f", &t);
    tempCheck(t);
    return 0;
}


#include <stdio.h>

void pointerSwap() {
    int a = 100, b = 200, c = 300;
    int *p1 = &a, *p2 = &b, *p3 = &c;
    int *temp = p1;
    p1 = p2;
    p2 = p3;
    p3 = temp;
    *p1 = *p1 + 50;     
    *p2 = *p2 - 50;     
    *p3 = *p3 * 2;      
    int *t = p1;
    p1 = p3;
    p2 = t;
    p3 = &a;
    *p1 = *p1 + 10;
    *p2 = *p2 - 10;
    *p3 = *p3 + 5;
    printf("Final values:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);
}
int main() {
    pointerSwap();
    return 0;
}


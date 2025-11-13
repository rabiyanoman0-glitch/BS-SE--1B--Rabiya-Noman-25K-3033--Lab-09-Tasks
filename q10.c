#include <stdio.h>
int i;
void gridpointer() {
    int g[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    int *p = &g[0][0];
    int *p2 = &g[1][0];
    printf("1. *(p + 5): %d\n", *(p + 5));
    printf("2. *(p + 8): %d\n", *(p + 8));
    printf("3. p2[1]: %d\n", p2[1]);
    printf("4. p2[-2]: %d\n", p2[-2]);
    printf("Numbers divisible by 3:\n");
    for (i = 0; i < 12; i++) {
        if (*(p + i) % 3 == 0)
            printf("%d ", *(p + i));
    }
    printf("\n");
    int *last = &g[2][3];
    printf("Last element: %d\n", *last);
}
int main() {
    gridpointer();
    return 0;
}


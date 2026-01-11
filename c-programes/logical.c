#include <stdio.h>

int main() {
    int x = 5;

    printf("x > 0 and x < 10 : %d\n", x > 0 && x < 10);
    printf("x > 0 or x > 10 : %d\n", x > 0 || x > 10);
    printf("!(x == 5)       : %d\n", !(x == 5));

    return 0;
}

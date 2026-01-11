#include <stdio.h>

int main() {
    int a = 10;

    a += 5;   // a = a + 5
    printf("value af a: %d\n",a);
    a -= 3;   // a = a - 3
    printf("value af a: %d\n",a);
    a *= 2;   // a = a * 2
    printf("value af a: %d\n",a);
    a /= 3;   // a = a / 3

    printf("Final a = %d\n", a);
    return 0;
}

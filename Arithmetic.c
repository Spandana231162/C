#include <stdio.h>

int main() {
    int a = 20, b = 30;
    int *p, *q;

    p = &a;  // pointer to a
    q = &b;  // pointer to b

    printf("a = %d, b = %d\n", *p, *q);

    printf("Addition = %d\n", (*p + *q));
    printf("Subtraction = %d\n", (*p - *q));
    printf("Multiplication = %d\n", (*p * *q));
    printf("Division = %d\n", (*p / *q));

    return 0;
}


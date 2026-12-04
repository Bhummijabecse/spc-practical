#include <stdio.h>

int main() {
    int a = 10, b = 5;
    int x = 6, y = 3;

    printf("Arithmetic Operations:\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\nRelational Operations:\n");
    printf("a > b  = %d\n", a > b);
    printf("a < b  = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    printf("\nLogical Operations:\n");
    printf("(a > b) && (b > 0) = %d\n", (a > b) && (b > 0));
    printf("(a < b) || (b > 0) = %d\n", (a < b) || (b > 0));
    printf("!(a > b) = %d\n", !(a > b));

    printf("\nAssignment Operations:\n");
    a += 5;
    printf("a += 5 : %d\n", a);
    a -= 2;
    printf("a -= 2 : %d\n", a);
    a *= 2;
    printf("a *= 2 : %d\n", a);

    printf("\nIncrement and Decrement:\n");
    printf("++b = %d\n", ++b);
    printf("--b = %d\n", --b);

    printf("\nBitwise Operations:\n");
    printf("x & y = %d\n", x & y);
    printf("x | y = %d\n", x | y);
    printf("x ^ y = %d\n", x ^ y);
    printf("~x = %d\n", ~x);
    printf("x << 1 = %d\n", x << 1);
    printf("x >> 1 = %d\n", x >> 1);

    return 0;
}

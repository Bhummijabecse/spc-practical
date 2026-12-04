#include <stdio.h>

int main()
{
    int a, b, c, max;
    float x;
    char ch;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    x = (float)a;
    ch = (char)65;

    printf("Integer to Float = %.2f\n", x);
    printf("Integer to Character = %c\n", ch);

    x =  (float)ch;
    printf("Character to Float = %.2f\n", x);

    return 0;
}

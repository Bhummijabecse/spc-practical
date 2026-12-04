#include <stdio.h>

int main() {
    int number = 10;
    float decimal = 5.5f;
    char letter = 'A';

    short int small_num = 100;
    long int large_num = 100000L;
    unsigned int positive_num = 50;
    signed int signed_num = -25;

    printf("Sizes of data types:\n");
    printf("char: %zu byte\n", sizeof(char));
    printf("int: %zu bytes\n", sizeof(int));
    printf("float: %zu bytes\n", sizeof(float));
    printf("double: %zu bytes\n", sizeof(double));
    printf("short int: %zu bytes\n", sizeof(short int));
    printf("long int: %zu bytes\n", sizeof(long int));
    printf("unsigned int: %zu bytes\n", sizeof(unsigned int));

    printf("\nArithmetic operations:\n");
    printf("Addition = %d\n", number + 5);
    printf("Subtraction = %d\n", number - 5);
    printf("Multiplication = %d\n", number * 5);
    printf("Division = %d\n", number / 2);
    printf("Decimal addition = %.1f\n", decimal + 2.5f);

    printf("\nValues:\n");
    printf("Character = %c\n", letter);
    printf("short int = %d\n", small_num);
    printf("long int = %ld\n", large_num);
    printf("unsigned int = %u\n", positive_num);
    printf("signed int = %d\n", signed_num);

    return 0;
}


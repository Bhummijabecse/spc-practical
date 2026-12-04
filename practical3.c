#include <stdio.h>

#define PI 3.14
#define RADIUS 5

int main()
{

    float area = PI * RADIUS * RADIUS;

    printf("Radius of circle = %d\n", RADIUS);
    printf("Value of PI = %.2f\n", PI);
    printf("Area of circle = %.2f\n", area);

    /* This is a multi-line comment.
       Comments are ignored by the compiler. */

    // printf("This line will not execute.");

    return 0;
}

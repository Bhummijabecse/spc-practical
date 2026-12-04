#include <stdio.h>
#include <math.h>

int main() {
    // Variables for Equation (i) and (ii)
    double u, a, t;
    double V, S;

    // Variables for Equation (iii)
    double b, c;
    double T;

    // Variables for Equation (iv)
    double p;
    double H;

    printf("--- Evaluating Physics & Math Equations ---\n\n");

    // 1. Input for Equations (i) and (ii): V = u + at  and  S = ut + 0.5*a*t^2
    printf("Enter initial velocity (u), acceleration (a), and time (t):\n");
    printf("u = ");
    scanf("%lf", &u);
    printf("a = ");
    scanf("%lf", &a);
    printf("t = ");
    scanf("%lf", &t);

    V = u + (a * t);
    S = (u * t) + (0.5 * a * t * t);

    printf("\nResults:\n");
    printf("(i)  V = u + at          -> V = %.2lf\n", V);
    printf("(ii) S = ut + 1/2*a*t^2  -> S = %.2lf\n\n", S);

    // 2. Input for Equation (iii): T = 2*a + sqrt(b) + 9*c
    // Note: 'a' is reused from the previous input.
    printf("Enter values for b and c to evaluate T = 2*a + sqrt(b) + 9*c:\n");
    printf("b (must be >= 0) = ");
    scanf("%lf", &b);
    printf("c = ");
    scanf("%lf", &c);

    if (b < 0) {
        printf("Error: Cannot calculate square root of a negative number for b.\n");
    } else {
        T = (2 * a) + sqrt(b) + (9 * c);
        printf("\nResult:\n");
        printf("(iii) T = 2*a + sqrt(b) + 9*c -> T = %.2lf\n\n", T);
    }

    // 3. Input for Equation (iv): H = sqrt(b^2 + p^2)
    // Note: 'b' is reused from the previous input.
    printf("Enter value for perpendicular (p) to evaluate H = sqrt(b^2 + p^2):\n");
    printf("p = ");
    scanf("%lf", &p);

    H = sqrt((b * b) + (p * p));

    printf("\nResult:\n");
    printf("(iv) H = sqrt(b^2 + p^2) -> H = %.2lf\n", H);

    return 0;
}

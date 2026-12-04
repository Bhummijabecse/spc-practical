#include <stdio.h>

int main() {
    int n = 10, sum = 0;

    for (int i = 1; i <= 20; i++) {
        if (i % 2 != 0) continue; // Skip odd numbers
        if (i > n) break;         // Stop loop once i exceeds N
        sum += i;
    }
    printf("Sum of even numbers up to %d = %d\n", n, sum);

    goto end_label;
    printf("This line is skipped.\n");

end_label:
    printf("Jumped to end_label using goto!\n");
    return 0;
}

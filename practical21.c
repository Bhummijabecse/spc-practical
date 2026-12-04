#include <stdio.h>

int extVar = 50; // Global variable for extern

void testStorage() {
    auto int a = 1;
    static int s = 1; // Retains value between function calls
    printf("auto: %d | static: %d\n", a++, s++);
}

int main() {
    extern int extVar;
    register int i;
    printf("extern variable: %d\n", extVar);

    for (i = 0; i < 3; i++) {
        testStorage();
    }
    return 0;
}

#include <stdio.h>

int main(void) {
    for (int i = 1; i <= 100; i++) {
        if (i % 2 == 0) {
            printf("Birinchi juft son: %d\n", i);
            break;
        }
    }
    return 0;
}

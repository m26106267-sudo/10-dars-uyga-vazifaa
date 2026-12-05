#include <stdio.h>

int main(void) {
    long long kopaytma = 1;

    for (int i = 1; i <= 10; i++) {
        if (i % 5 == 0) {
            continue;
        }
        kopaytma *= i;
    }

    printf("Ko'paytma = %lld\n", kopaytma);
    return 0;
}

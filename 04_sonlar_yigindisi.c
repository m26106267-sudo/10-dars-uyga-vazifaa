#include <stdio.h>

int main(void) {
    int yigindi = 0;

    for (int i = 1; i <= 100; i++) {
        yigindi += i;
    }

    printf("Yig'indi = %d\n", yigindi);
    return 0;
}

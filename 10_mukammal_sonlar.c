#include <stdio.h>

int main(void) {
    printf("1 dan 100 gacha mukammal sonlar:\n");

    for (int son = 1; son <= 100; son++) {
        int yigindi = 0;

        for (int boluvchi = 1; boluvchi < son; boluvchi++) {
            if (son % boluvchi == 0) {
                yigindi += boluvchi;
            }
        }

        if (yigindi == son) {
            printf("%d\n", son);
        }
    }

    return 0;
}

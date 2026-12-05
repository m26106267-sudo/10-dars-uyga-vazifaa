#include <stdio.h>

int main(void) {
    int son;

    for (int i = 1; i <= 10; i++) {
        printf("%d-sonni kiriting: ", i);
        if (scanf("%d", &son) != 1) {
            printf("Noto'g'ri qiymat kiritildi.\n");
            return 1;
        }

        if (son < 0) {
            printf("Manfiy son kiritildi. Sikl to'xtatildi.\n");
            break;
        }
    }

    return 0;
}

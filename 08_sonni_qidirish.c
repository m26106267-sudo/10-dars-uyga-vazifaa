#include <stdio.h>

int main(void) {
    int qidiriladiganSon;
    int topildi = 0;

    printf("1 dan 50 gacha son kiriting: ");
    if (scanf("%d", &qidiriladiganSon) != 1) {
        printf("Noto'g'ri qiymat kiritildi.\n");
        return 1;
    }

    for (int i = 1; i <= 50; i++) {
        if (i == qidiriladiganSon) {
            printf("Son topildi!\n");
            topildi = 1;
            break;
        }
    }

    if (!topildi) {
        printf("Son topilmadi!\n");
    }

    return 0;
}

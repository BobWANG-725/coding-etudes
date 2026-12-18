/* 额外布置 */
#include <stdio.h>
int main(void) {
    int a, b;

    for (a = 1; a <= 4; a++) {
        /* 内层循环的变量在每次循环开始时需要重置 */
        for (b = 1; b <= a; b++) {
            printf("%-3d", a * b);
        }
        printf("\n");
    }

    return 0;
}

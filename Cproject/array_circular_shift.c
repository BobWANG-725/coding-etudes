/* 张书云《C语言程序设计（第2版）》p. 163 题目3. (1) */
#include <stdio.h>
int main(void) {
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int i, t, u, j;
    t = arr[0];


    for (i = 0; i <= 9; i++) {
        if (i == 9) {
            arr[9] = t;
            break;
        }
        u = arr[i + 1];
        arr[i + 1] = arr[i];
        arr[i] = u;
    }

    printf("数组 arr ");
    printf("循环移位后为 ");
    for (j = 1; j <= 10; j++) {
        if (j == 1) { printf("{"); }
        if (1 <= j && j < 10) { printf("%d, ",  arr[j - 1]); }
        if (j == 10) { printf("%d}", arr[j - 1]); }
    }
    printf("\n");

    return 0;
}

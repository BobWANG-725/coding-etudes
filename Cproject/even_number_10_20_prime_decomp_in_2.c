/* 张书云《C语言程序设计（第2版）》p. 128 题目3. (4) */
#include <stdio.h>
int is_prime(int a);
void decomp_in_2(int even);
int main(void) {
    int i;

    printf("10 到 20 之间的全部偶数分解为两个素数之和：\n");

    for (i = 10; i <= 20; i += 2) {
        decomp_in_2(i);
    }

    return 0;
}

int is_prime(int a) {
    int i;

    if (a < 2) { return 0; }

    for (i = 2; i * i <= a; i++) {  /* 当 a == 2 时不满足表达式 2，直接跳过循环返回 1 */
        if (a % i == 0) { return 0; }
    }

    return 1;
}

void decomp_in_2(int even) {
    int j;

    for (j = 2; j <= even / 2; j++) {
        if (is_prime(j) && is_prime(even - j)) {
            printf("%d = %d + %d\n", even, j, even - j);
            return;
        }
    }

    return;
}

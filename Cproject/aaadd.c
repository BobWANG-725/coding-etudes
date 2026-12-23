/* 张书云《C语言程序设计（第2版）》p. 128 题目3. (3) */
#include <stdio.h>
int aa_add(int a, int n);
int main(void) {
    int a, n;

    printf("输入个位数 a 和项数 n：\n");
    scanf("%d%d", &a, &n);

    printf("前 n 项和为 %d\n", aa_add(a, n));

    return 0;
}

int aa_add(int a, int n) {
    int sum = 0, term = 0, i;

    for (i = 1; i <= n; i++) {
        term = 10 * term + a;
        sum += term;
    }

    return sum;
}

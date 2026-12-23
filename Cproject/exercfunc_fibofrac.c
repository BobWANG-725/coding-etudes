/* 张书云《C语言程序设计（第2版）》p. 128 题目 3. (2) */
#include <stdio.h>
double fibfrac(int N);
int main(void) {
    int N = 0;

    printf("输入待计算的项数 N：\n");
    scanf("%d", &N);

    printf("数列 Fib_{n+1} / Fib_n（n >= 1） 的前 %d 项和为 %.2f\n", N, fibfrac(N));

    return 0;
}

double fibfrac(int N) {
    double fib_1 = 2.0, fib_2 = 1.0, t, frac, sum = 0.0;
    int i;

    for (i = 1; i <= N; i++) {
        frac = fib_1 / fib_2;
        sum += frac;

        t = fib_1;
        fib_1 = fib_1 + fib_2;
        fib_2 = t;
        /* 这里使用了与 fibofrac_calc_20.c 不同的变量交换方式，基于分子分母互相递推的关系 */
    }

    return sum;
}

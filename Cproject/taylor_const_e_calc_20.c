/* 张书云《C语言程序设计（第2版）》p. 89 题目3. (4) ① */
#include <stdio.h>
int main(void) {
    int i;
    double e = 0.0;
    double fac_denom = 1.0, frac = 1.0;

    for (i = 1; i <= 20; i++) {
        /* 第 i 轮循环加的是 1 / (i - 1)! */
        frac = 1.0 / fac_denom;
        e += frac;

        fac_denom *= i;
    }

    printf("自然常数 e 按照泰勒展开式累加前 20 项的近似值为 %.6f\n", e);

    return 0;
}

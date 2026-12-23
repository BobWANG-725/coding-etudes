/* 张书云《C语言程序设计（第2版）》p. 128 题目3. (1) */
#include <stdio.h>
double mypower(double x, int y);
int main(void) {
    double a = 5.0;
    int n = 5;

    printf("5 to the 5th equals %.2f\n", mypower(a, n));

    return 0;
}

double mypower(double x, int y) {
    double p = 1.0;
    int sig = 1, i;

    if (x == 0.0 && y <= 0) {
        printf("ERROR: 0 的非正数次幂未定义\n");
        return 0.0;
    }

    if (y < 0) {
        sig = -1;
        y = -y;
    }

    for (i = 0; i < y; i++) {
        p *= x;
    }

    if (sig == -1) { p = 1.0 / p; }

    return p;
}

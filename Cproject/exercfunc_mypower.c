#include <stdio.h>
double mypower(double x, int y);
int main(void)
{
    double a = 5.0;
    int n = 5;

    printf("5 to the 5th equals %.2f\n", mypower(a, n));

    return 0;
}

double mypower(double x, int y)
{
    if (x == 0.0 && y <= 0) {
        printf("ERROR: 0 的非正数次幂未定义\n");
        return 0.0;
    }

    double p = 1.0;          
    int sig = 1;    // 记录指数正负

    if (y < 0) {
        sig = -1;
        y = -y;
    }

    for (int i = 0; i < y; i++) {
        p *= x;
    }

    if (sig == -1) {
        p = 1.0 / p;
    }

    return p;
}
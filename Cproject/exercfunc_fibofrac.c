#include <stdio.h>
double fibfrac(int N);
int main(void)
{
    int N = 0;

    printf("输入待计算的项数 N：\n");
    scanf("%d", &N);
    
    printf("数列 Fib_{n+1} / Fib_n（n >= 1） 的前 %d 项和为 %.2f\n", N, fibfrac(N));

    return 0;
}

double fibfrac(int N)
{
    double fib_1 = 2.0, fib_2 = 1.0, frac, sum = 0.0;
    int t;

    for (int i = 1; i <= N; i++)
    {
        frac = fib_1 / fib_2;
        sum += frac;

        t = fib_1;
        fib_1 = fib_1 + fib_2;
        fib_2 = t;
        // 这里使用了与 fibofrac_calc_20.c 不同的变量交换方式，基于分子分母互相递推的关系
    }
    return sum;
}
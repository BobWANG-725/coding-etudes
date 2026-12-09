#include <stdio.h>
int aa_add(int a, int n);
int main(void)
{
    int a, n;

    printf("输入个位数 a 和项数 n：\n");
    scanf("%d%d", &a, &n);

    printf("前 n 项和为 %d\n", aa_add(a, n));

    return 0;
}

int aa_add(int a, int n)
{
    int sum = 0, term = 0;

    for (int i = 1; i <= n; i++)
    {   
        term = 10 * term + a;
        sum += term;
    }

    return sum;
}
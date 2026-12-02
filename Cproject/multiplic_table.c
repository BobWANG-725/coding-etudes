/* 额外布置 */
#include <stdio.h>
int main(void)
{
    for (int a = 1; a <= 4; a++)
    {
        //内层循环的变量在每次循环开始时需要重置
        for (int b = 1; b <= a; b++)
        {
            printf("%-3d", a * b);
        }
        printf("\n");
    }

    return 0;
}
/* 额外布置 */
#include <stdio.h>
int main(void)
{
    float val_purc, val_discnt;
    int det_discnt;

    printf("====@=购货款计算器=@====\n输入购货面额（不带单位）：\n");
    scanf("%f", &val_purc);

    det_discnt = (val_purc <= 500) + (val_purc <= 1000);
    /*  这里，判断变量 det_discnt 的原理是当 val_purc 
     *  ——小于等于 500 时 det_discnt 为 2；
     *  ——大于 500、小于等于 1000 时 det_discnt 为 1；
     *  ——大于 1000 时 det_discnt 为 0。
     * 这样，val_discnt 的三种打折情况分别唯一对应 det_discnt 的一个值，便于 switch-case 的实现
     */
    switch (det_discnt)
    {
        case 2: val_discnt = val_purc;
                printf("实际货款：%.2f 元\n", val_discnt);
                break;
        case 1: val_discnt = 0.9 * val_purc;
                printf("实际货款：%.2f 元\n", val_discnt);
                break;
        case 0: val_discnt = 0.8 * val_purc;
                printf("实际货款：%.2f 元\n", val_discnt);
                break;
    
        default: printf("输入无效，请重新输入\n");
    }

    return 0;
}
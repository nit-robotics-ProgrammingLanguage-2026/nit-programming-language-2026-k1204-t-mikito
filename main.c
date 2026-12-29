#include <stdio.h>

int comd(int num, int sel)
{
    if (sel == 0 || sel == num) return 1;
    return comd(num - 1, sel - 1) + comd(num - 1, sel);
}

int main(void)
{
    int total, pick;
    if (scanf("%d %d", &total, &pick) != 2) return 0;
    printf("%d\n", comd(total, pick));
    return 0;
}

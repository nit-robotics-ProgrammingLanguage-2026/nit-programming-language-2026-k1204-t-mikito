#include <stdio.h>
/*計算*/
int comd(int num, int sel)
{
    if (sel == 0 || sel == num) return 1;
    return comd(num - 1, sel - 1) + comd(num - 1, sel);
}

int main(void)
{
    int total, pick;
    /*2つの結果を読み込んで結果を出力　*/
    if (scanf("%d %d", &total, &pick) != 2) return 0;
    printf("%d\n", comd(total, pick));
    return 0;
}

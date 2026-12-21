#include <stdio.h>

int combination(int total, int select)
{
    // 選ぶ数が0または全体の数と同じ場合は1を返す
    if (select == 0 || select == total)
    {
        return 1;
    }

    // 再帰関数を使って組合せの数を求める
    return combination(total - 1, select - 1)
         + combination(total - 1, select);
}

int main(void)
{
    int total, select;

    // 2つの整数を入力する
    if (scanf("%d %d", &total, &select) != 2)
    {
        return 0;
    }

    // 計算結果を表示する
    printf("%d\n", combination(total, select));

    return 0;
}
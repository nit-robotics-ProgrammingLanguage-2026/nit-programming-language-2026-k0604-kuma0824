#include <stdio.h>

int main(void)
{
    int input;
    long long total = 0;
    long long number;

    scanf("%d", &input);

    // 入力が負の数ならNGを表示する
    if (input < 0)
    {
        printf("NG");
        return 0;
    }

    // 1から入力された数まで順番に確認する
    for (number = 1; number <= input; number++)
    {
        // 3または5の倍数なら合計に加えず次に進む
        if (number % 3 == 0 || number % 5 == 0)
        {
            continue;
        }

        // 条件に当てはまらない数を合計する
        total += number;
    }

    printf("%lld", total);

    return 0;
}
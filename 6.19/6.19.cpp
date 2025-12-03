#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROLLS 36000   // 擲骰子的總次數

int main(void)
{
    int die1, die2;
    int sum;
    int frequency[13] = { 0 };  // index 2~12 使用
    int i;

    srand(time(NULL));

    // 擲骰子 ROLLS 次
    for (i = 0; i < ROLLS; i++)
    {
        die1 = rand() % 6 + 1;  // 1~6
        die2 = rand() % 6 + 1;
        sum = die1 + die2;
        frequency[sum]++;        // 統計 sum
    }

    // 印表結果（2~12）
    printf("Sum\tFrequency\n");
    for (i = 2; i <= 12; i++)
    {
        printf("%2d\t%6d\n", i, frequency[i]);
    }

    printf("\n");
    system("pause");
    return 0;
}


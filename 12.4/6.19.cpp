#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

// 宏定義投擲次數
#define ROLLS 36000
// 點數總和從 2 到 12，共 11 種可能。陣列大小設為 13 以便使用索引 2 到 12。
#define ARRAY_SIZE 13

void simulateDiceRolls() {
    // 儲存點數總和 2 到 12 的出現次數。索引 0 和 1 不使用。
    int frequency[ARRAY_SIZE] = {0}; 
    int dice1, dice2, sum;
    int i;
    
    // 初始化亂數生成器
    srand(time(NULL));

    printf("開始模擬投擲兩個骰子 %d 次...\n", ROLLS);

    // 模擬投擲 ROLLS 次
    for (i = 0; i < ROLLS; i++) {
        // 第一次投擲：rand() % 6 產生 0-5，加 1 得到 1-6 點
        dice1 = 1 + (rand() % 6);
        // 第二次投擲：1-6 點
        dice2 = 1 + (rand() % 6);
        
        sum = dice1 + dice2;
        
        // 記錄點數總和的出現次數
        frequency[sum]++;
    }

    printf("\n--- 骰子投擲結果 (總共 %d 次) ---\n", ROLLS);
    printf("點數總和 | 出現次數 | 預期次數 (1/36) | 理論機率 | 實驗機率\n");
    printf("----------------------------------------------------------------\n");
    
    // 理論機率的分子 (出現組合數)
    // 2: 1, 3: 2, 4: 3, 5: 4, 6: 5, 7: 6, 8: 5, 9: 4, 10: 3, 11: 2, 12: 1
    int expected_combinations[] = {0, 0, 1, 2, 3, 4, 5, 6, 5, 4, 3, 2, 1}; 
    // 總共 36 種可能的組合。

    for (i = 2; i <= 12; i++) {
        double theoretical_probability = (double)expected_combinations[i] / 36.0;
        double expected_frequency = theoretical_probability * ROLLS;
        double experimental_probability = (double)frequency[i] / ROLLS;

        printf("%8d | %8d | %16.2f | %8.4f | %8.4f\n", 
               i, 
               frequency[i], 
               expected_frequency,
               theoretical_probability,
               experimental_probability);
    }
    
    // 判斷結果是否合理
    printf("\n--- 執行結果判斷 ---\n");
    printf("例如，點數總和 7 有 6 種可能組合 (6/36 = 1/6)。\n");
    printf("預期出現 7 點的次數約為總投擲次數的六分之一 (%d / 6 = %.2f)。\n", ROLLS, (double)ROLLS / 6.0);
    printf("實際出現 7 點的次數為 %d。如果這個數字接近預期值，則結果合理。\n", frequency[7]);
}

// int main() {
//     simulateDiceRolls();
//     return 0;
// }
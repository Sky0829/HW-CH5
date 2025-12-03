#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// 函數原型
void shuffle(int wDeck[][13]); // 修正了陣列參數寫法
void deal(const int wDeck[][13], const char *wFace[],
          const char *wSuit[]);

int main(void) {
    // 宣告並初始化卡牌的花色名稱
    const char *suit[4] = { "Hearts", "Diamonds", "Clubs", "Spades"};
    // 宣告並初始化卡牌的大小名稱
    const char *face[13] =
        {"Ace", "Deuce", "Three", "Four",
         "Five", "Six", "Seven", "Eight", "Nine", "Ten", 
         "Jack", "Queen", "King"};
         
    // 宣告並初始化一個 4x13 的二維陣列，儲存發牌的順序 (0 表示未發)
    int deck[4][13] = {0};
    
    // 初始化亂數生成器，確保每次執行的洗牌結果不同
    srand(time(0));
    
    printf("--- P25: 模擬發牌程式 ---\n\n");
    
    shuffle(deck); // 洗牌
    deal(deck, face, suit); // 發牌
    
    // system("pause"); // 視編譯環境可選
    return 0;
}

// 洗牌函數: 將 1 到 52 的數字隨機填入 deck 陣列
// wDeck[][13] 必須包含第二維的大小
void shuffle(int wDeck[][13]) {
    int row;
    int column;
    int card;

    // 遍歷 52 張卡牌
    for (card = 1; card <= 52; card++) {
        // 隨機生成 row 和 column，直到找到一個還沒有被賦值的格子 (值為 0)
        do {
            row = rand() % 4;    // 0-3
            column = rand() % 13; // 0-12
        } while (wDeck[row][column] != 0);
        
        // 將卡牌順序 (1-52) 記錄到該位置
        wDeck[row][column] = card;
    }
}

// 發牌函數: 根據卡牌順序 (1-52) 印出卡牌的花色和大小
void deal(const int wDeck[][13], const char *wFace[],
          const char *wSuit[]) {
    int card;
    int row;
    int column;

    // 遍歷發牌順序 1 到 52
    for (card = 1; card <= 52; card++) {
        // 遍歷整個 deck 陣列來尋找當前 card 對應的位置
        for (row = 0; row <= 3; row++) {
            for (column = 0; column <= 12; column++) {
                
                if (wDeck[row][column] == card) {
                    // 找到卡牌: wFace[column] 是大小，wSuit[row] 是花色
                    // 修正: %-8s 是為了印出 wSuit[row] (花色名稱)
                    printf("%5s of %-8s%c", 
                           wFace[column], // 大小 (Ace, Deuce, ...)
                           wSuit[row],   // 花色 (Hearts, Diamonds, ...)
                           card % 2 == 0 ? '\n': '\t'); // 每兩張卡牌換行
                }
            }
        }
    }
}
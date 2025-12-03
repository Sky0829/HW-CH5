#include <stdio.h>

/**
 * @brief 遞迴地將字串反向列印
 * * @param str 指向字串的指標 (字元陣列)
 */
void stringReverse(const char *str) {
    // 基底案例: 遇到字串的終止空字元 ('\0') 時停止並返回
    if (*str == '\0') {
        return;
    }
    
    // 遞迴呼叫: 處理字串的其餘部分 (s + 1)
    stringReverse(str + 1); 
    
    // 遞歸返回後，列印當前字元。這樣會從字串末尾開始列印。
    // 這裡使用 putchar() 來列印單個字元
    putchar(*str); 
}

void testStringReverse() {
    char s1[] = "Hello";
    char s2[] = "Programming";

    printf("\n--- 遞迴字串反向列印 (6.36) ---\n");

    printf("原始字串 \"%s\" 反向列印為: ", s1);
    stringReverse(s1);
    printf("\n");

    printf("原始字串 \"%s\" 反向列印為: ", s2);
    stringReverse(s2);
    printf("\n");
}

// int main() {
//     testStringReverse();
//     return 0;
// }
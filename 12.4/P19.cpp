#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int b[] = {10, 20, 30, 40};
    // 宣告指標 bPtr，並指向陣列 b 的起始位址
    int *bPtr = b;
    int i;
    int offset;

    printf("--- P19: 指標和陣列存取 ---\n");
    
    // 1. 陣列註標表示法 (Array subscript notation): 最常見的陣列存取方式
    printf("Array b printed with: \nArray subscript notation\n");
    for (i = 0; i < 4; i++) {
        printf("b[%d] = %d\n", i, b[i]);
    }

    // 2. 指標/偏移量表示法 (Pointer/offset notation) (使用陣列名稱 b)
    // 陣列名稱 'b' 在 C 中就是一個常數指標
    printf("\nPointer/offset notation where\n"
           "the pointer is the array name\n");
    for (offset = 0; offset < 4; offset++) {
        // *(b + offset) 等價於 b[offset]
        printf("*(b + %d) = %d\n", offset, *(b + offset));
    }

    // 3. 指標註標表示法 (Pointer subscript notation) (使用指標變數 bPtr)
    // 指標變數 bPtr 可以像陣列名稱一樣使用註標
    printf("\nPointer subscript notation\n");
    for (i = 0; i < 4; i++) {
        // bPtr[i] 等價於 *(bPtr + i)
        printf("bPtr [%d] = %d\n", i, bPtr[i]);
    }
    
    // 4. 指標/偏移量表示法 (Pointer/offset notation) (使用指標變數 bPtr)
    printf("\nPointer/offset notation\n");
    for (offset = 0; offset < 4; offset++) {
        // *(bPtr + offset) 等價於 bPtr[offset]
        printf("*(bPtr + %d) = %d\n", offset, *(bPtr + offset));
    }

    // system("pause"); // 視編譯環境可選
    return 0;
}
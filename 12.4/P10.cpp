#include <stdio.h>
#include <stdlib.h>

// 函數原型: 接收一個指向整數的指標
void cubeByReference( int *nPtr ); 

int main (void) {
    int number = 5;
    
    printf("--- P10: 函數的傳位址呼叫 (Call by Address) ---\n");
    printf("The original value of number is %d", number);

    // 呼叫函數，傳遞 number 的位址 (使用 & 運算子)
    // &number 會將變數 number 在記憶體中的位置傳遞給函數
    cubeByReference( &number );

    printf("\nThe new value of number is %d\n", number);
    // system("pause"); // 建議在標準 C/C++ 環境中移除此行
    return 0;
}

// 函數定義
void cubeByReference(int *nPtr) {
    // 傳位址呼叫: 
    // 使用間接運算子 * 存取 nPtr 所指向的記憶體位置 (即 main 函數中 number 的記憶體)
    // 並將立方結果存回該位置。
    *nPtr = *nPtr * *nPtr * *nPtr;
}
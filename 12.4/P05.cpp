#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int a;       // 宣告一個整數變數 a
    int *aPtr;   // 宣告一個指向整數的指標變數 aPtr

    a = 7;       // 將 a 設為 7
    aPtr = &a;   // 將 a 的位址賦值給 aPtr

    printf("--- P05: 指標基本運算 ---\n");
    
    // 修正輸出格式，將 'In' 替換為 '\n' (換行符號)
    printf("The address of a is %p\n" 
           "The value of aPtr is %p", (void *)&a, (void *)aPtr);

    printf("\n\nThe value of a is %d"
           "\nThe value of *aPtr is %d", a, *aPtr);

    // 修正輸出格式，並補上遺失的 * 符號
    printf("\n\nShowing that * and & are complements of "
           "each other\n&*aPtr = %p"
           "\n*&aPtr = %p\n", (void *)&*aPtr, (void *)*&aPtr); 
    
    // system("pause"); // 建議在標準 C/C++ 環境中移除此行，以提高可移植性
    return 0;
}
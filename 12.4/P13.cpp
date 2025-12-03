#include <iostream> 
#include <cstdio> // 為了保留 printf 的輸出習慣

// 函數原型: 傳參考呼叫 (C++ 語法：使用 & 符號)
// mPtr 是一個整數引用 (reference)，它是 number 的別名。
void cubeByReference( int &mPtr ); 

int main (void) {
    int number = 5;

    printf("--- P13: 函數的傳參考呼叫 (C++ 語法) ---\n");
    printf("The original value of number is %d", number);

    // 呼叫函數: 直接傳遞變數 number (不需使用 & 取址符號)
    cubeByReference( number );

    printf("\nThe new value of number is %d\n", number);

    // system("pause"); // 視編譯環境可選
    return 0;
}

// 函數定義
void cubeByReference(int &mPtr) {
    // 修正變數名稱為 mPtr
    // 直接操作 mPtr 就是直接操作 main 函數中的 number
    mPtr = mPtr * mPtr * mPtr; 
}
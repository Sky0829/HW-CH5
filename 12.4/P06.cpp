#include <stdio.h>
#include <stdlib.h>

// 函數原型: 傳值呼叫 (Call by Value)
int cubeByValue(int n); 

int main(void) {
    int number = 5; 
    
    printf("--- P06: 函數的傳值呼叫 (Call by Value) ---\n");
    
    printf("The original value of number is %d", number);

    // 呼叫函數，將返回值賦回給 number
    number = cubeByValue(number);

    printf("\nThe new value of number is %d\n", number);
    
    // system("pause"); // 視編譯環境可選
    return 0;
}

// 函數定義
int cubeByValue(int n) {
    // 修正: 正確計算 n 的立方
    return n * n * n; 
}
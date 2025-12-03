#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

// 函數原型
void swap(int *element1Ptr, int *element2Ptr); 

// --- 投影片 P15: bubbleSort 函數 ---
void bubbleSort(int * const array, const int size)
{
    // 注意: 在 C 語言中，不應在函數內部重新宣告另一個函數的原型，
    // 這裡的 'void swap(int *element1Ptr, int *element2Ptr);' 應該放在 main 之前。
    // 但為保留投影片結構，我們將其視為註釋或舊語法。

    int pass;
    int j;
    
    // 外部迴圈: 控制排序趟數
    for (pass = 0; pass < size - 1; pass++)
    {
        // 內部迴圈: 執行比較和交換
        for (j = 0; j < size - 1; j++)
        {
            // 如果 array[j] > array[j+1], 則交換
            if (array[j] > array[j+1])
            {
                // 使用傳位址呼叫 swap 函數，傳遞元素的位址
                swap(&array[j], &array[j+1]);
            }
        }
    }
}

// --- 投影片 P15: swap 函數 (已修正) ---
void swap(int *element1Ptr, int *element2Ptr)
{
    // 修正行 54: 宣告變數 hold 並賦值
    int hold = *element1Ptr; 
    
    // 修正行 55: 將 element2Ptr 指向的值賦給 element1Ptr
    *element1Ptr = *element2Ptr; 
    
    // 行 56: 將 hold 的值賦給 element2Ptr
    *element2Ptr = hold; 
}


int main() {
    int a[SIZE] = {6, 2, 4, 8, 10, 12, 89, 68, 45, 37}; // 使用您提供的原始數據
    int i;
    
    printf("--- P15: 氣泡排序使用傳位址呼叫 ---\n");
    
    printf("Data items in original order\n");
    for (i = 0; i < SIZE; i++) {
        printf("%4d", a[i]);
    }
    
    bubbleSort(a, SIZE);
    
    printf("\n\nData items in ascending order\n");
    for (i = 0; i < SIZE; i++) {
        printf("%4d", a[i]);
    }
    printf("\n");
    
    // system("pause"); // 視編譯環境可選
    return 0;
}
#include <stdio.h>

/**
 * @brief 遞迴尋找陣列中的最大元素
 * * @param array 整數陣列
 * @param size 陣列中要考慮的元素個數
 * @return int 陣列中的最大元素
 */
int recursiveMaximum(const int array[], int size) {
    // 基底案例: 當陣列只剩一個元素時，返回該元素
    if (size == 1) {
        return array[0];
    }
    
    // 遞迴步驟: 
    // 1. 遞迴找出陣列其餘部分 (前 size-1 個元素) 的最大值
    int max_of_rest = recursiveMaximum(array, size - 1);
    
    // 2. 比較最後一個元素 array[size - 1] 和其餘部分的最大值
    // 如果最後一個元素較大，則返回它；否則返回 max_of_rest
    if (array[size - 1] > max_of_rest) {
        return array[size - 1];
    } else {
        return max_of_rest;
    }
    
    // 簡寫為: return (array[size - 1] > max_of_rest) ? array[size - 1] : max_of_rest;
}

void testRecursiveMaximum() {
    int arr1[] = {10, 5, 30, 15, 25};
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    
    int arr2[] = {-10, -5, -3, -1, -8};
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    printf("\n--- 遞迴尋找陣列最大值 (6.37) ---\n");
    
    printf("陣列 1: {10, 5, 30, 15, 25} 的最大值為: %d\n", recursiveMaximum(arr1, size1));
    printf("陣列 2: {-10, -5, -3, -1, -8} 的最大值為: %d\n", recursiveMaximum(arr2, size2));
}

// int main() {
//     testRecursiveMaximum();
//     return 0;
// }
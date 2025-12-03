#include <stdio.h>

/**
 * @brief 遞迴實作二元搜尋
 * * @param array 要搜尋的已排序整數陣列
 * @param low 搜尋範圍的起始索引
 * @param high 搜尋範圍的結束索引
 * @param key 要尋找的搜尋鍵
 * @return int 如果找到，返回陣列索引；否則返回 -1
 */
int recursiveBinarySearch(const int array[], int low, int high, int key) {
    // 基底案例 1: 搜尋範圍耗盡，表示未找到
    if (low > high) {
        return -1; 
    }
    
    // 計算中間索引
    // 使用 mid = low + (high - low) / 2 可以防止 (low + high) 溢位
    int mid = low + (high - low) / 2; 

    // 基底案例 2: 找到搜尋鍵
    if (array[mid] == key) {
        return mid; 
    } 
    // 遞迴案例 1: 搜尋鍵在左半邊
    else if (key < array[mid]) {
        // 在左半邊遞迴呼叫：[low, mid - 1]
        return recursiveBinarySearch(array, low, mid - 1, key); 
    } 
    // 遞迴案例 2: 搜尋鍵在右半邊
    else { // key > array[mid]
        // 在右半邊遞迴呼叫：[mid + 1, high]
        return recursiveBinarySearch(array, mid + 1, high, key); 
    }
}

void testBinarySearch() {
    int sorted_array[] = {2, 4, 8, 10, 12, 16, 20, 24, 28, 30};
    int size = sizeof(sorted_array) / sizeof(sorted_array[0]);
    int key1 = 20; // 應找到
    int key2 = 15; // 應找不到
    
    printf("\n--- 遞迴二元搜尋 (6.33) ---\n");
    printf("陣列: {2, 4, 8, 10, 12, 16, 20, 24, 28, 30}\n");

    int result1 = recursiveBinarySearch(sorted_array, 0, size - 1, key1);
    if (result1 != -1) {
        printf("搜尋鍵 %d 找到於索引: %d\n", key1, result1);
    } else {
        printf("搜尋鍵 %d 未找到。\n", key1);
    }

    int result2 = recursiveBinarySearch(sorted_array, 0, size - 1, key2);
    if (result2 != -1) {
        printf("搜尋鍵 %d 找到於索引: %d\n", key2, result2);
    } else {
        printf("搜尋鍵 %d 未找到 (預期結果: -1)。\n", key2);
    }
}

// int main() {
//     testBinarySearch();
//     return 0;
// }
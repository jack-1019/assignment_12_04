#include <stdio.h>
#include <stdlib.h>

int binarySearch(const int b[], int searchKey, int low, int high);

int main(void)
{
    int a[15] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14 };
    int key = 7;
    int result;

    result = binarySearch(a, key, 0, 14);

    if (result != -1) {
        printf("尋找鍵 %d 找到於下標 %d。\n", key, result);
    }
    else {
        printf("尋找鍵 %d 未找到。\n", key);
    }

    key = 100;
    result = binarySearch(a, key, 0, 14);

    if (result != -1) {
        printf("尋找鍵 %d 找到於下標 %d。\n", key, result);
    }
    else {
        printf("尋找鍵 %d 未找到。\n", key);
    }
	system("pause");
    return 0;
}

int binarySearch(const int b[], int searchKey, int low, int high)
{
    if (low > high) {
        return -1;
    }

    int middle = (low + high) / 2; 

    if (searchKey == b[middle]) {
        return middle;
    }
    else if (searchKey < b[middle]) {
        return binarySearch(b, searchKey, low, middle - 1);
    }
     else { // searchKey > b[middle]
        return binarySearch(b, searchKey, middle + 1, high);
    }
}
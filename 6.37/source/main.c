#include <stdio.h>
int recursiveMaximum(const int array[], int size);

int main(void)
{
    int arr[] = { 12, 5, 88, 3, 42, 99, 17 };
    int size = 7;

    printf("陣列中的元素: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    int maxVal = recursiveMaximum(arr, size);

    printf("陣列中的最大值: %d\n", maxVal);
    system("pause");
    return 0;
}

int recursiveMaximum(const int array[], int size)
{
    if (size == 1) {
        return array[0];
    }

    int maxOfRest = recursiveMaximum(array, size - 1);

    if (array[size - 1] > maxOfRest) {
        return array[size - 1];
    }
    else {
        return maxOfRest;
    }
}
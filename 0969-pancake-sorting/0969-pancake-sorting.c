/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
void swap(int* x , int* y){
    int temp = *x;
    *x = *y;
    *y = temp;
}
void reverse(int* array , int size){
    for(int i = 0 ; i < size / 2 ; i++) swap(&array[i] , &array[size - i - 1]);
}

int* pancakeSort(int* arr, int arrSize, int* returnSize) {
    int *flips = malloc(sizeof(int) * arrSize * 2) , k = 0;

    for(int i = arrSize - 1 ; i > -1 ; i--){
        int max = i;
        for(int j = 0 ; j <  i ; j++){
            if(arr[j] > arr[max]) max = j;
        }

        reverse(arr , max + 1);
        flips[k++] = max + 1;

        reverse(arr , i + 1);
        flips[k++] = i + 1;
    }

    *returnSize = k;
    return flips;
}
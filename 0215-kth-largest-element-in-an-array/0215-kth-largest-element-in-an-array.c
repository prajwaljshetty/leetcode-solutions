void swap(int *nodeX , int *nodeY){
    int temp = *nodeX;
    *nodeX = *nodeY;
    *nodeY = temp;
}

void heapify(int *array , int n , int parent){
    int largest = parent;
    int left = (2 * parent) + 1 , right = (2 * parent) + 2;

    if(left < n && array[left] > array[largest]){
        largest = left;
    }

    if(right < n && array[right] > array[largest]){
        largest = right;
    }

    if(largest != parent){
        swap(array + parent , array + largest);
        heapify(array , n , largest);
    }
}

int findKthLargest(int* nums, int numsSize, int k) {
    
    for(int i = (numsSize / 2) - 1 ; i >= 0 ; i--) heapify(nums , numsSize , i);

   for(int i = numsSize - 1 ; i >= numsSize - k ; i--){
        swap(nums , nums + i);
        if(i >= numsSize - k) heapify(nums , i , 0);
   }
    
    return nums[numsSize - k];
}
int sumOfDigits(int num){
    int sum = 0;

    while(num > 0){
        sum += num % 10;
        num /= 10;
    }

    return sum;
}

int minElement(int* nums, int numsSize) {
    int min =sumOfDigits(nums[0]);

    for(int i = 1 ; i < numsSize ; i++){
        int sum = sumOfDigits(nums[i]);
        min = sum > min ? min : sum;
    }

    return min;
}
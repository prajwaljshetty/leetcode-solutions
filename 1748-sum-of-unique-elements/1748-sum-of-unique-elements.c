int sumOfUnique(int* nums, int numsSize) {
    int freq[101] = {0};

    for(int i = 0 ; i < numsSize ; i++) freq[nums[i]]++;

    int sum = 0;
    for(int i = 0 ; i < numsSize ; i++) sum += freq[nums[i]] == 1 ? nums[i] : 0;

    return sum;
}
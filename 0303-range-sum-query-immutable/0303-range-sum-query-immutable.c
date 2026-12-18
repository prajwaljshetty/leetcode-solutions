
typedef struct {
    int *prefixSum;
} NumArray;

NumArray* numArrayCreate(int* nums, int numsSize) {
    NumArray *numArray = malloc(sizeof(NumArray));
    numArray->prefixSum = calloc(numsSize, sizeof(int));

    int runningSum = 0;

    for (int i = 0; i < numsSize; i++) {
        runningSum += nums[i];
        numArray->prefixSum[i] = runningSum;
    }

    return numArray;
}

int numArraySumRange(NumArray* numArray, int left, int right) {
    return numArray->prefixSum[right] -
           (left > 0 ? numArray->prefixSum[left - 1] : 0);
}

void numArrayFree(NumArray* numArray) {
    free(numArray->prefixSum);
    free(numArray);
}

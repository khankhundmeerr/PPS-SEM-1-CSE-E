#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* runningSum(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int* res = (int*)malloc(numsSize * sizeof(int));

    if (numsSize == 0) {
        return res;
    }

    res[0] = nums[0];
    for (int i = 1; i < numsSize; i++) {
        res[i] = res[i - 1] + nums[i];
    }

    return res;
}
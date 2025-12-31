#include <stdio.h>

int removeDuplicates(int* nums, int numsSize) {
    if (numsSize == 0) return 0;

    int i,k = 1; 

    for (i = 1; i < numsSize; i++) {
        if (nums[i] != nums[i - 1]) {
            nums[k++] = nums[i];
        }
    }

    return k;
}

int main() {
    int nums[] = {0,0,1,1,1,2,2,3,3,4};
    int size = sizeof(nums) / sizeof(nums[0]);
    int i;
    int k = removeDuplicates(nums, size);

    printf("k = %d\nArray: ", k);

    for (i = 0; i < size; i++) {
        printf("%d ", nums[i]);
    }
    
    return 0;
}


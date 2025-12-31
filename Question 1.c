#include <stdio.h>

void moveZeroes(int* nums, int numsSize) {
    int i,pos = 0; 

    for (i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[pos++] = nums[i];
        }
    }
    
    while (pos < numsSize) {
        nums[pos++] = 0;
    }
}

int main() {
    int nums[] = {0, 1, 0, 3, 12};
    int size = sizeof(nums) / sizeof(nums[0]);
    int i;
    moveZeroes(nums, size);

    for (i = 0; i < size; i++) {
        printf("%d ", nums[i]);
    }
    
    return 0;
}


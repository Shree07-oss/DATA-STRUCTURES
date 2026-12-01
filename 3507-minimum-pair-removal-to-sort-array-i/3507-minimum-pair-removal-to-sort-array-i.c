    int minimumPairRemoval(int* nums, int numsSize) {
    int count = 0;

    while (1) {
        int sorted = 1;

        for (int i = 0; i < numsSize - 1; i++) {
            if (nums[i] > nums[i + 1]) {
                sorted = 0;
                break;
            }
        }

        if (sorted) {
            return count;
        }

        int minSum = nums[0] + nums[1];
        int minIndex = 0;

        for (int i = 1; i < numsSize - 1; i++) {
            int sum = nums[i] + nums[i + 1];

            if (sum < minSum) {
                minSum = sum;
                minIndex = i;
            }
        }

        nums[minIndex] = minSum;

        for (int i = minIndex + 1; i < numsSize - 1; i++) {
            nums[i] = nums[i + 1];
        }

        numsSize--;
        count++;
    }

    return count;
}

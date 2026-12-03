
/**
 * Note: The returned array must be malloced.
 */
int* searchRange(int* nums, int numsSize, int target,
                 int* returnSize) {

    int *result = malloc(2 * sizeof(int));

    result[0] = -1;
    result[1] = -1;

    int left = 0;
    int right = numsSize - 1;

    // Find first position
    while (left <= right) {

        int mid = left + (right - left) / 2;

        if (nums[mid] >= target) {
            right = mid - 1;
        } else {
            left = mid + 1;
        }

        if (nums[mid] == target) {
            result[0] = mid;
        }
    }

    left = 0;
    right = numsSize - 1;

    // Find last position
    while (left <= right) {

        int mid = left + (right - left) / 2;

        if (nums[mid] <= target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }

        if (nums[mid] == target) {
            result[1] = mid;
        }
    }

    *returnSize = 2;

    return result;
}

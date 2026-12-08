
int search(int* nums, int numsSize, int target) {
    int left = 0;
    int right = numsSize - 1;

    while (left <= right) {

        // Find the middle index
        int mid = left + (right - left) / 2;

        // Target found
        if (nums[mid] == target) {
            return mid;
        }

        // Target is in the right half
        else if (nums[mid] < target) {
            left = mid + 1;
        }

        // Target is in the left half
        else {
            right = mid - 1;
        }
    }

    // Target not found
    return -1;
}

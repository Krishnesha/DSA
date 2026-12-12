
#include <limits.h>
#include <stdlib.h>

long long maxProduct(int* nums, int numsSize) {
    long long max1 = 0, max2 = 0;

    for (int i = 0; i < numsSize; i++) {
        long long x = llabs((long long)nums[i]);

        if (x >= max1) {
            max2 = max1;
            max1 = x;
        }
        else if (x > max2) {
            max2 = x;
        }
    }

    return max1 * max2 * 100000;
}
//kri
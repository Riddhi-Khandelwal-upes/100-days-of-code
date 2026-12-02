#include <stdio.h>
int find_bound(int nums[], int size, int target, int is_first) {
int left = 0;
int right = size - 1;
int bound = -1;
while (left <= right) {
int mid = left + (right - left) / 2;
if (nums[mid] == target) {
bound = mid;
if (is_first) {
right = mid - 1;
}
else {
left = mid + 1;
}
}
else if (nums[mid] < target) {
left = mid + 1;
}
else {
right = mid - 1;
}
}
return bound;
}
int main() {
int nums1[] = {5, 7, 7, 8, 8, 10};
int size1 = sizeof(nums1) / sizeof(nums1[0]);
int target1 = 8;
int first1 = find_bound(nums1, size1, target1, 1);
int last1 = find_bound(nums1, size1, target1, 0);
printf("Output for Example 1: %d, %d\n", first1, last1);
int nums2[] = {5, 7, 7, 8, 8, 10};
int size2 = sizeof(nums2) / sizeof(nums2[0]);
int target2 = 6;
int first2 = find_bound(nums2, size2, target2, 1);
int last2 = find_bound(nums2, size2, target2, 0);
printf("Output for Example 2: %d, %d\n", first2, last2);
return 0;
}

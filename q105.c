#include <stdio.h>
int majorityElement(int nums[], int n) {
int candidate = 0;
int count = 0;
for (int i = 0; i < n; i++) {
if (count == 0) {
candidate = nums[i];
count = 1;
}
else if (nums[i] == candidate) {
count++;
}
else {
count--;
}
}
count = 0;
for (int i = 0; i < n; i++) {
if (nums[i] == candidate) {
count++;
}
}
if (count > n / 2) {
return candidate;
}
return -1;
}
int main() {
int n;
printf("Enter array size: ");
scanf("%d", &n);
int nums[n];
printf("Enter array elements: ");
for (int i = 0; i < n; i++) {
scanf("%d", &nums[i]);
}
printf("Majority Element: %d", majorityElement(nums, n));
return 0;
}

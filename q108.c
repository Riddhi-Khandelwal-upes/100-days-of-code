#include <stdio.h>
int main() {
int n;
printf("Enter array size: ");
scanf("%d", &n);
int nums[n], answer[n];
printf("Enter array elements: ");
for (int i = 0; i < n; i++) {
scanf("%d", &nums[i]);
}
int left = 1;
for (int i = 0; i < n; i++) {
answer[i] = left;
left *= nums[i];
}
int right = 1;
for (int i = n - 1; i >= 0; i--) {
answer[i] *= right;
right *= nums[i];
}
printf("Output: [");
for (int i = 0; i < n; i++) {
printf("%d", answer[i]);
if (i < n - 1) {
printf(", ");
}
}
printf("]");
return 0;
}


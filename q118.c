#include <stdio.h>
int main() {
int n, sum = 0;
printf("Enter array size: ");
scanf("%d", &n);
int nums[n];
printf("Enter array elements: ");
for (int i = 0; i < n; i++) {
scanf("%d", &nums[i]);
sum += nums[i];
}
int totalSum = n * (n + 1) / 2;
int missing = totalSum - sum;
printf("Missing Number: %d", missing);
return 0;
}

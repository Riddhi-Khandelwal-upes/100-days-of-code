#include <stdio.h>
int pivotInteger(int n) {
int totalSum = n * (n + 1) / 2;
int leftSum = 0;
for (int x = 1; x <= n; x++) {
leftSum += x;
int rightSum = totalSum - leftSum + x;
if (leftSum == rightSum) {
return x;
}
}
return -1;
}
int main() {
int n;
printf("Enter a positive integer: ");
scanf("%d", &n);
printf("Pivot Integer: %d", pivotInteger(n));
return 0;
}

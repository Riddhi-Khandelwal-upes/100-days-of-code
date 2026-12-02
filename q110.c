#include <stdio.h>
int main() {
int n, k;
printf("Enter array size: ");
scanf("%d", &n);
int arr[n];
printf("Enter array elements: ");
for (int i = 0; i < n; i++) {
scanf("%d", &arr[i]);
}
printf("Enter value of k: ");
scanf("%d", &k);
if (k <= 0 || k > n) {
printf("Invalid value of k");
return 0;
}
printf("Maximum elements: ");
for (int i = 0; i <= n - k; i++) {
int max = arr[i];
for (int j = i + 1; j < i + k; j++) {
if (arr[j] > max) {
max = arr[j];
}
}
printf("%d ", max);
}
return 0;
}

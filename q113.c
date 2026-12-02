#include <stdio.h>
int main() {
int n, k, temp;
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
for (int i = 0; i < n - 1; i++) {
for (int j = 0; j < n - i - 1; j++) {
if (arr[j] > arr[j + 1]) {
temp = arr[j];
arr[j] = arr[j + 1];
arr[j + 1] = temp;
}
}
}
printf("Kth Smallest Element: %d", arr[k - 1]);
return 0;
}

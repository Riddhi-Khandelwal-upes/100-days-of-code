#include <stdio.h>
int main() {
int n, i;
printf("Enter the size of array: ");
scanf("%d", &n);
int arr[n];
int visited[1001] = {0};
printf("Enter array elements: ");
for (i = 0; i < n; i++) {
scanf("%d", &arr[i]);
}
for (i = 0; i < n; i++) {
if (visited[arr[i]] == 1) {
printf("Repeated element: %d\n", arr[i]);
break;
}
visited[arr[i]] = 1;
}
return 0;
}

#include <stdio.h>
int main()
{
int n, x, i;
int low, high, mid, result = -1;
printf("Enter size of array: ");
scanf("%d", &n);
int arr[n];
printf("Enter sorted array elements: ");
for(i = 0; i < n; i++)
{
scanf("%d", &arr[i]);
}
printf("Enter value of x: ");
scanf("%d", &x);
low = 0;
high = n - 1;
while(low <= high)
{
mid = low + (high - low) / 2;
if(arr[mid] >= x)
{
result = mid;
high = mid - 1;
}
else
{
low = mid + 1;
}
}
printf("%d\n", result);
return 0;
}


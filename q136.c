#include <stdio.h>
enum Menu {
ADD = 1,
SUBTRACT,
MULTIPLY
};
int main() {
enum Menu choice;
int a, b;
printf("Enter choice (1=ADD, 2=SUBTRACT, 3=MULTIPLY): ");
scanf("%d", (int *)&choice);
printf("Enter two numbers: ");
scanf("%d %d", &a, &b);
switch (choice) {
case ADD:
printf("%d", a + b);
break;
case SUBTRACT:
printf("%d", a - b);
break;
case MULTIPLY:
printf("%d", a * b);
break;
default:
printf("Invalid choice");
}
return 0;
}

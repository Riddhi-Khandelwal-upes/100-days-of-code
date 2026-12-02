#include <stdio.h>
enum Status {
SUCCESS,
FAILURE,
TIMEOUT
};
int main() {
enum Status status = FAILURE;
switch (status) {
case SUCCESS:
printf("Operation successful");
break;
case FAILURE:
printf("Operation failed");
break;
case TIMEOUT:
printf("Operation timed out");
break;
default:
printf("Invalid status");
}
return 0;
}


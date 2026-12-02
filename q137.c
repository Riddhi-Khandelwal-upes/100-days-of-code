#include <stdio.h>
enum Role {
ADMIN,
USER,
GUEST
};
int main() {
enum Role role = GUEST;
switch (role) {
case ADMIN:
printf("Welcome Admin!");
break;
case USER:
printf("Welcome User!");
break;
case GUEST:
printf("Welcome Guest!");
break;
default:
printf("Invalid Role!");
}
return 0;
}

#include <stdio.h>
struct Student {
char name[50];
int roll;
int marks;
};
int main() {
struct Student s[3];
int i, max = 0;
for (i = 0; i < 3; i++) {
printf("Enter name, roll and marks of student %d: ", i + 1);
scanf("%49s %d %d", s[i].name, &s[i].roll, &s[i].marks);
}
for (i = 1; i < 3; i++) {
if (s[i].marks > s[max].marks) {
max = i;
}
}
printf("\nTopper: %s (Marks: %d)",
s[max].name, s[max].marks);
return 0;
}

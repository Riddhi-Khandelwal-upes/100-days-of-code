#include <stdio.h>
int main() {
FILE *fp;
char name[50];
int age;
printf("Enter your name: ");
scanf("%49s", name);
printf("Enter your age: ");
scanf("%d", &age);
fp = fopen("info.txt", "w");
if (fp == NULL) {
printf("Error creating file!");
return 1;
}
fprintf(fp, "Name: %s\nAge: %d", name, age);
fclose(fp);
printf("File created successfully! Data written to info.txt");
return 0;
}

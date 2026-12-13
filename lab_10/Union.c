// A simple Union program in C to print entered information of a student using union
#include <stdio.h>
union Student {
    int id;
    char name[20];
};
int main() {
    union Student s1;
    printf("Enter student ID: ");
    scanf("%d", &s1.id);
    printf("Enter student name: ");
    scanf("%s", s1.name);
    printf("Student ID: %d\n", s1.id);
    printf("Student Name: %s\n", s1.name);
    return 0;
}

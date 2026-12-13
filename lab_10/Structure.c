// a simple Structure program in C to store student information for their collage ID..
#include <stdio.h>  

struct Student {
  int id;
  char name[50];
  float marks;
};
int main() {
  printf("Yashaswi Pandey \n");
  struct Student s1 = {1, "Yashaswi Pandey", 85.5};
  printf("ID: %d\n", s1.id);
  printf("Name: %s\n", s1.name);
  printf("Marks: %.2f\n", s1.marks);
  
  return 0;
}

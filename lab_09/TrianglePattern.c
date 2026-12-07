// a program in c to print simple triangle pattern using nested for loop.....
#include <stdio.h>
int main() {
    int i, j, rows;
    printf("YASHASWI PANDEY \n");
    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    for(i = 1; i <= rows; ++i) {
        for(j = 1; j <= i; ++j) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}

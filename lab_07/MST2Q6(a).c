// A program in c to print all number between 1 to n that are divisible by 3 but not by 5  and count them ....
#include <stdio.h> 
int main() {
    printf("YASHASWI PANDEY \n")
    int n, count = 0;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    printf("Numbers between 1 and %d that are divisible by 3 but not by 5:\n", n);
    for (int i = 1; i <= n; i++) {
        if (i % 3 == 0 && i % 5 != 0) {
            printf("%d ", i);
            count++;
        }
    }
    printf("\nCount: %d\n", count);
    return 0;
}

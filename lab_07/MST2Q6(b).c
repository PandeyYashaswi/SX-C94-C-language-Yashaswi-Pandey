// A program in c to print fibonacci series upto n terms and print sum of even terms...
#include <stdio.h>
int main() {
    int n, num1 = 0, num2 = 1, nextNum=0,Esum=0;
    printf("Yashaswi Pandey\n");
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    
    printf("Fibonacci Series: ");
    
    for (int i = 1; i <= n; i++) {
        printf("%d ", num1);
        nextNum = num1 + num2; 
        num1 = num2;           
        num2 = nextNum;        
          if(num2 % 2==0){ 
           Esum = Esum + num2;        
    }
        }   
    printf("\nSum of even terms: %d", Esum);
    return 0;
}

// A program in C check a Palindrome number entered by the user 

#include <stdio.h>
int main() {
   printf("Yashaswi Pandey\n");
    int n, original, lastDigit;
    long reversed = 0; // Use long to safely hold the reversed number

    // 1. Take input from the user
    printf("Enter an integer: ");
    scanf("%d", &n);

    // 2. Store the original number to compare later
    original = n;

    // Negative numbers are never palindromes (e.g., -121 reversed is 121-)
    if (n < 0) {
        printf("%d is NOT a palindrome number.\n", original);
    } 
    else {
        // 3. Reverse the number mathematically
        while (n > 0) {
            lastDigit = n % 10;                  // Get the last digit
            reversed = (reversed * 10) + lastDigit; // Build the reversed number
            n = n / 10;                          // Remove the last digit
        }

        // 4. Compare the original and reversed numbers
        if (original == reversed) {
            printf("%d is a palindrome number.\n", original);
        } else {
            printf("%d is NOT a palindrome number.\n", original);
        }
    }

    return 0;
}

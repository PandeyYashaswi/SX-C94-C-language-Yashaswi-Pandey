 // a program to create simple switch case in C.....
#include <stdio.h>
int main() {    
    printf("YASHASWI PANDEY \n");  
    int num;    
    printf("Enter a number: ");    
    scanf("%d", &num);    
    switch(num) {    
        case 1:    
            printf("You entered One.");   
            break;    
        case 2:    
            printf("You entered Two.");    
            break;    
        case 3:    
            printf("You entered Three.");    
            break;    
        default:    
            printf("You entered a number other than 1, 2, or 3.");    
    }    
    return 0;  
}

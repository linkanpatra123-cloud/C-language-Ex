#include <stdio.h>


int reverseNumber(int num) {
    int reversed = 0;
    
    while (num != 0) {
        int digit = num % 10;       
        reversed = reversed * 10 + digit;  
        num = num / 10;              
    }
    
    return reversed;
}

int main() {
    int number = 235, result;

    if (number >= 100 && number <= 999) {
        result = reverseNumber(number);
        printf("Reversed number = %d\n", result);
    } 


    return 0;
}

// output

// Reversed number = 532

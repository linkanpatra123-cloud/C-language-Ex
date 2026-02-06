#include <stdio.h>

int main() {
    
    int start = 10;
    
    for(int i = 1; i <= 5; i++) {
        
        int square = start * start;
        
        for(int j = 1; j <= i; j++) {
            printf("%d ", square);
        }
        
        printf("\n");
        start--;   
    }
    
    return 0;
}

//output
//100
//81 81
//64 64 64
//49 49 49 49
//36 36 36 36 36

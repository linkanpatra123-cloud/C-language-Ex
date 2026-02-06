#include <stdio.h>

int main() {
    int arr[5], i;
    int *ptr;

    printf("Enter 5 elements:\n");
    for(i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    ptr = arr;

    printf("\nSquare of each element:\n");

    for(i = 0; i < 5; i++) {
        printf("Square of %d = %d\n", *(ptr + i), (*(ptr + i)) * (*(ptr + i)));
    }

    return 0;
}


//output
//Enter 5 elements:
//12
//11
//10
//9
//8
//
//Square of each element:
//Square of 12 = 144
//Square of 11 = 121
//Square of 10 = 100
//Square of 9 = 81
//Square of 8 = 64

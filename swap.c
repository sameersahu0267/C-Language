#include <stdio.h>
void main(){
    int a = 15;
    int b = 45;
    printf("Before Swapping \nValue of a is %d and b is %d\n",a,b);

    // Method 1
    // int temp = a;        // By Taking 3rd Variable
    // a = b;
    // b = temp;

    // Method 2
    // a = a + b;       // Without Taking 3rd Variable
    // b = a - b;
    // a = a - b;

    // Method 3
    // a = a * b;
    // b = a / b;
    // a = a / b;

    // Method 4
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("After Swapping \nValue of a is %d and b is %d",a,b);
}
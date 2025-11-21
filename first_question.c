#include <stdio.h>
int main(){
    int a, b, c;                 // Three variables to store the number .
    printf("Enter first number: ");
    scanf("%d", &a);               // ask user to enter first number
    printf("Enter second number: ");
    scanf("%d", &b);               // ask user to enter the second number
    printf("Enter third number: ");
    scanf("%d", &c);                  // ask user to enter the third number
    // check which number is largest
    if (a >= b && a >= c)
        printf("%d is the largest number.\n", a);
    else if (b >= a && b >= c)
        printf("%d is the largest number.\n", b);
    else
        printf("%d is the largest number.\n", c);
    return 0; // end of the program
}

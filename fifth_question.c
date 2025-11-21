#include <stdio.h>
int main(){
    int n; // variable to store the number
    int sum;
    printf("Enter the number: ");
    scanf("%d", &n); // enter the value of the number 
    sum = n * (n + 1) / 2;   //  calculate the sum of first n natural numbers 
    printf("Sum of first %d natural numbers is: %d\n", n, sum);
    return 0; // end of the program
}


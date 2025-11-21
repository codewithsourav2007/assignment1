#include <stdio.h>
int main()
{
    int n; // variable to store the value of number
    printf("Enter a number: ");
    scanf("%d// check if the number i", &n);
     // ask to enter a numbers  divisible by 5 and 11
    if (n % 5 == 0 && n % 11 == 0)
    {
        printf("%d is divisible by both 5 and 11.\n", n);
    }
    // not divisible by both 
    else  {
        printf("%d is not divisible.\n", n);
    }
    return 0; // end of the program
}

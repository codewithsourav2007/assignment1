#include <stdio.h>
int main()
{
    int y;                    // variables to store the year
    printf("Enter a year :");
    scanf("%d", &y);           // ask user to enter year
    // if the year is divisible by 400 , then  it is a leap year 
    if (y % 400 == 0)
    {
        printf("%d is a leap year.\n", y);
    }
    // if the year is  divisible by 100 not 400 , it is not a leap year 
    else if (y % 100 == 0)
    {
        printf("%d is not a leap year", y);
    }
    // if the year is divisible by 4 , it is a leap year
    else if (y % 4 == 0)
    {
        printf("%d is aleap year,\n", y);
    }
    // none above conditions are match , then it is not aleap year 
    else
    {
        printf("%d is not a leap year.\n", y);
    }
    return 0; // end of the program
}
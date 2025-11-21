#include <stdio.h>
int main(){
   int a;                       // variable to store the number
   printf("Enter a number :");
   scanf("%d", &a);             // ask user to enter a number
   if (a > 0)                   // check if the number is positive
   {
      printf("The number is positive.\n ");
   }
   else if (a < 0)              // check if the number is negative
   {
      printf("The number is negative.\n ");
   }
   else // if the number is not positive  or negative , then number is 0
   {
      printf("The number is zero. ");
   }
   return 0; // end of the program
}
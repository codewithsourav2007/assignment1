#include<stdio.h>  
int main(){  
int units; // Amount of electricity in units 
float total_bill;//bill variable  
printf("Enter the amount of electricity consumed in units:");  
scanf("%d",&units); //Ask to enter units consumed  
if(units<=100){  
total_bill = units * 1.5;  
} 
else if(units<=200){  
total_bill = (units - 100)*2 + 100*1.5;  
} 
else if(units <= 300){  
total_bill = (units - 200)*3 + 200*2;  
} 
else {  
total_bill = (units - 300)*5 + 300*3;  
} 
printf("\nTotal due amount:  %0.2f\n",total_bill); // value payable 
return 0; // End of the code  
}
#include<stdio.h>
int main()
{

float unit;
printf("\nEnter the units consumed: ");
scanf("%f",&unit) ;
}
if ("0<unit<31"){
 float water_bill;
 water_bill=(unit*20);
 printf("The water bill is %.2f",water_bill);
 }
 else 
 if("31=<unit=<60") {
 float water_bill;
 water_bill=(unit*25);
 printf("The water bill is %.2f",water_bill);
 }else {
 float water_bill;
 water_bill=(unit*30);
 printf("The water bill is %.2f",water_bill);
 }
 
 
    return 0;
}
    
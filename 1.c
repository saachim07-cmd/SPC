#include<stdio.h>
int main() {
   float a,b,c,d,e;
   printf("Enter the first number: ");
   scanf("%f",&a);
   printf("Enter the second number: ");
    scanf("%f",&b);
    printf("Enter the third number: ");
    scanf("%f",&c);
    printf("Enter the fourth number: ");    
scanf("%f",&d);
    printf("Enter the fifth number: ");
    scanf("%f",&e);
     //scan("%f %f %f %f %f",&a,&b,&c,&d,&e);

     float average = (a + b + c + d + e) / 5;
     printf("The average of the five numbers is: %.2f\n", average);
}
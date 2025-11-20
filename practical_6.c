#include<stdio.h>

int main()
{

 float celsius, fahrenheit;
   
   printf("enter tempreture in  celsius: \n");
   scanf("%f", &celsius);
   
// convert celsius to far
   fahrenheit = (celsius * 9 / 5 + 32);

   printf(" \n fr is: %f",fahrenheit);
   
   return 0;
}
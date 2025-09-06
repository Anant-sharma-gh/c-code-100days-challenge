#include <stdio.h>
int main() {
float temperature;
float celsius;
float fahrenheit;
printf("enter the temperature in celsius\n");
scanf("%f",&celsius);
 fahrenheit=(celsius*9/5)+32;
 printf("temperature in fahrenheit is: %.2f",fahrenheit);
 return 0;

}
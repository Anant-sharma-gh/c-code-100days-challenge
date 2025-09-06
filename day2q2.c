//Write a program to calculate the area and circumference of a circle given its radius.
#include <stdio.h>
void main() {
float radius;
float area;
float circumference;
 
printf(" Enter radius of circle:");
scanf("%f",&radius);
area=3.14*radius*radius;
circumference=2*3.14*radius;
printf(" circumference and area respectively are :\n");
printf("circumference is: %.2f\n",circumference);
printf("area of circle is: %.2f\n",area);

} 







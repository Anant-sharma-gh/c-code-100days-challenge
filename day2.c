//Q3: Write a program to calculate the area and perimeter of a rectangle given its length and breadth.
#include<stdio.h>
void main() {
int length;
int breadth;
int area;
int perimeter;

printf("enter length and breadth respectively:");

scanf("%d%d",&length,&breadth);
perimeter=2*(length+breadth);
area=length*breadth;
printf("area and perimeter of rectangle respectively is:\n");
printf("perimeter is : %d\n",perimeter);
printf("area is : %d\n",area);

} 
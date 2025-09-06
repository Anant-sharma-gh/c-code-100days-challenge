//Write a program to swap two numbers using a third variable.
#include <stdio.h>
int main() {
int a,b,c;
printf("enter two numbers that need to be swaped :");
scanf("%d%d",&a,&b);
c=a;
a=b;
b=c;
printf("numbers are swaped : %d,%d",a,b);

return 0;
}

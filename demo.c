#include<stdio.h>
void circle()
{
    float r, area;
    printf("Enter the value of r");
    scanf("%f",&r);
    area = 3.14*r*r;
    printf("Area of circle is:- %.2f\n",area);
}
void rectangle()
{
    float l, b, area;
    printf("enter the value of l and b:");
    scanf("%f %f", &l, &b);
    area = l * b;
    printf("Area of rectangle is:- %.2f\n", area);
}
void triangle()
{
    float b, h, area;
    printf("Enter the value of b and h:");
    scanf("%f %f", &b, &h);
    area= 0.5 *b *h;
    printf("Area of triangle is :- %.2f\n", area);
}
int main(){
    circle();
    rectangle();
    triangle();
    return 0;
}
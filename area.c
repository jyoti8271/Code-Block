#include<stdio.h>
int main()
{
    int l,b,area, peri,circum,r;
    printf ("enter the length");
    scanf("%d",&l);
    printf("enter the breadth");
    scanf("%d",&b);
    printf("enter the radius");
    scanf("%d",&r);
    area=l*b;
    peri=2*(l+b);
    circum=2*3.14*r;
    printf("area and peri  and circum =%d,%d,%d",area,peri,circum);
    return 0;
}

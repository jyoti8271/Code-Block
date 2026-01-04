#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter the value of a");
    scanf("%d",&a);
    printf("enter the second value");
    scanf("%d",&b);
    c=a;
    a=b;
    b=c;
    printf("value of a is %d",a);
    printf(" value of is %d",b);
    return 0;
}

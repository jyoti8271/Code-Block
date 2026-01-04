#include<stdio.h>
int main()
{
    int n,sum=0,r;
    printf("enter the number");
    scanf("%d",&n);

    r=n%10;
    n=n/10;
    sum=sum+r;
    r=n%10;
    n=n/10;
    sum=sum+r;
    r=n%10;
    n=n/10;
    sum=sum+r;



    r=n%10;
    n=n/10;
    sum=sum+r;
    r=n%10;
    n=n/10;
    sum=sum+r;
    r=n%10;
    n=n/10;
    sum=sum+r;

    printf("sum is =%d",sum);
    return 0;


}

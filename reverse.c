#include<stdio.h>
int main()
{
    int n,rev=0,r;
    printf("enter the number");
    scanf("%d",&n);

    r=n%10;
    n=n/10;
    rev=rev*10+r;
    r=n%10;
    n=n/10;
    rev=rev*10+r;
    r=n%10;
    n=n/10;
    rev=rev*10+r;



    r=n%10;
    n=n/10;
    rev=rev*10+r;
    r=n%10;
    n=n/10;
    rev=rev*10+r;
    r=n%10;
    n=n/10;
    rev=rev*10+r;

    printf("reverse is =%d",rev);
    return 0;


}


#include<stdio.h>
int main()
{
    int n,sum=0,r=0;
    printf("enter the number");
    scanf("%d",&n);
    while(n!=0)
    {
        r=n%10;
        n=n/10;
        sum=sum+r;
    }
    printf(" sum=%d",&sum);
    return 0;
}

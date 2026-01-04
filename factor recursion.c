#include<stdio.h>
#include<conio.h>
int fact(int);
int main()
{
    int n,ans;
    printf(" enter the numbers :");
    scanf("%d",&n);
    ans=fact(n);
    printf(" factorial is=%d",ans);
    return 0;
}
int fact(int n)
{
    int f;
    if(n==0)
        return 1;
    else
        f=n*fact(n-1);
        return f;
}


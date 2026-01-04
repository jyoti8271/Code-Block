#include<stdio.h>
void fibo(int );
int main()
{
    int n;
    printf("enter the number");
        scanf("%d",&n);
        printf("\n 0 \n 1");
        fibo(n-2);
        return 0;
}
void fibo(int n)
{
    static int n1=0, n2=1, n3;
    if(n>0)
    {


        n3=n1+n2;
    n1=n2;
    n2=n3;
    printf("%d",n3);
    fibo(n-1);
    }
}

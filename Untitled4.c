#include<stdio.h>
int main()
{
    int n1,n2,n3;
    printf("enter the  number");
    scanf("%d %d %d",&n1,&n2,&n3);
    if(n1>n2)
    printf("n1 is greater");
        else if(n2>n1)
        printf("n2 is greater");
    else
        printf("n3 is greater");
    return 0;
}

#include<stdio.h>
int main()
{
    int num;
    printf("enter the number");
    scanf("%d",&num);
    if(num>0)
        printf("number is positive");
    else
    {
        if(num==0)
            printf("number is zero");
        else
            printf("number is naegative");

    }
    return 0;
}

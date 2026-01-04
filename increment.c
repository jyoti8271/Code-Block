#include<stdio.h>
int main()
{
    int a,b,i,j;
    printf("enter the number");
    scanf("%d",&i);
    printf("enter the number");
    scanf("%d",&j);


    i=a++;

    j=++b;
    printf("%d",&i);
    printf("%d",&j);


    return 0;

}

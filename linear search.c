#include<stdio.h>
int main()
{
        int a[10],i,flag=0,key, pos;
    for(i=0; i<=10; i++)
    {
        printf("enter the number \n");
    scanf("%d",&a[i]);
}
printf("enter the number to search \n");
scanf("%d",&key);
for(i=0; i<=10; i++)
{
    if (a[i]==key)
    {
        pos=i+1;
        flag=1;
        break;
    }
}
    if(flag==1)
        printf("\n number found");
    else
        printf("\n number not found");
    return 0;
}

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,n,a;
    for (n=1;n<=100;n++)
    {
        a=1;
        for (i=2;i<=n/2;i++)
        {
            if(n%i==0)
                a=a+1;
        }
        if(a==1)
            printf("%d is prime...\n",n);
    }
    return 0;
}

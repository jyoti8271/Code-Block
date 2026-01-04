#include<iostream>
using namespace std;
int main()
{
    int a,b,c,n,i;
    cout<<"enter the value of n";
    cin>>n;
    a=0;
    b=1;
    for(i=2;i<n;i++)
    {
        c=a+b;
        cout<<"c";
        a=b;
        b=c;
    }
    return 0;
}

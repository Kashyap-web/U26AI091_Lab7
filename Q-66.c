#include<stdio.h>
int fact(int n);
int fact(int n)
{
    int f=1,i;
    for(i=1;i<=n;i++)
    {
        f=f*i;
    }
    return f;
}
int main()
{
    int n,r,result;
    printf("enter n and r:");
    scanf("%d %d",&n,&r);
    result=fact(n)/(fact(n-r)*fact(r));
    printf("result=%d",result);
}
#include<stdio.h>
int fibo(int n);
int fibo(int n)
{
    int f1=0,f2=1,f3,i;
    printf("%d\t%d\t",f1,f2);
    for(i=0;i<n;i++)
    {
        f3=f1+f2;
        f1=f2;
        f2=f3;
        printf("%d\t",f3);
    }
}
int main()
{
    int n;
    printf("enter number :");
    scanf("%d",&n);
    fibo(n);
}